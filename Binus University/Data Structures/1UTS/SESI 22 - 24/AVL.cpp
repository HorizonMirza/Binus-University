#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Node{
	int val;
    int height;
	Node* left;
	Node* right;
};

int getHeight(Node* node){
    if(node == NULL) return 0;
    return node->height;
}

int getBF(Node* node){
    int hL = getHeight(node->left);
    int hR = getHeight(node->right);

    return hL - hR;
}

int updateHeight(Node* node){
    int hL = getHeight(node->left);
    int hR = getHeight(node->right);

    if(hL > hR) return hL + 1;
    return hR + 1;
}

Node *rightRotate(Node *x){
    Node *y = x->left;
    Node *a = y->right;

    y->right = x;
    x->left = a;

    x->height = updateHeight(x);
    y->height = updateHeight(y);

    return y;
}

Node *leftRotate(Node *x){
    Node *y = x->right;
    Node *a = y->left;

    y->left = x;
    x->right = a;

    x->height = updateHeight(x);
    y->height = updateHeight(y);

    return y;
}

Node *createNewNode(int val){
	Node *newNode = (Node*)malloc(sizeof(Node));
	newNode->val = val;
    newNode->height = 1;
	newNode->left = NULL;
	newNode->right = NULL;
	return newNode;
}

Node *insert(Node *node, int val){
	if(node == NULL) return createNewNode(val);
	else if(node->val > val) node->left = insert(node->left, val);
	else if(node->val < val) node->right = insert(node->right, val);
    else if(val == node->val) return node;
    node->height = updateHeight(node);
    int bf = getBF(node);
    // LL CASE 1
    if(bf > 1 && getBF(node->left) >= 0){
        return rightRotate(node);
    }
    // LR CASE 3
    else if(bf > 1 && getBF(node->left) < 0){
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    // RR CASE 2
    else if(bf < -1 && getBF(node->right) <= 0){
        return leftRotate(node);
    }
    // RL CASE 4
    else if(bf < -1 && getBF(node->right) > 0){
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }
	return node;
}

void search(Node *node, int val){
	if(node == NULL){
		printf("%d is not found\n", val);
		return;
	}
	else if(node->val > val) search(node->left, val);
	else if(node->val < val) search(node->right, val);
	else{
		printf("%d is found\n", val);
	}
}

void preorder(Node *node){
	if(node == NULL) return;
	
	printf("%d ", node->val);
	preorder(node->left);
	preorder(node->right);
}

void inorder(Node *node){
	if(node == NULL) return;
	
	inorder(node->left);
	printf("%d ", node->val);
	inorder(node->right);
}

void postorder(Node *node){
	if(node == NULL) return;
	
	postorder(node->left);
	postorder(node->right);
	printf("%d ", node->val);
}


Node *remove(Node *node, int val){
    if(node == NULL) return node;
    else if(node->val > val) node->left = remove(node->left, val);
    else if(node->val < val) node->right = remove(node->right, val);
    else{
        if(node->left == NULL && node->right == NULL){
            free(node);
            node = NULL;
        }
        else if(node->left == NULL || node->right == NULL){
            Node *temp;
            if(node->left != NULL) temp = node->left;
            else temp = node->right;
            free(node);
            node = temp;
        }
        else{
            Node *temp = node->left;
            while(temp->right != NULL){
                temp = temp->right;
            }
            node->val = temp->val;
            node->left = remove(node->left, temp->val);
        }
    }
    if(node == NULL) return node;
    else{
        node->height = updateHeight(node);
    int bf = getBF(node);
    // LL CASE 1
    if(bf > 1 && getBF(node->left) >= 0){
        return rightRotate(node);
    }
    // LR CASE 3
    else if(bf > 1 && getBF(node->left) < 0){
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    // RR CASE 2
    else if(bf < -1 && getBF(node->right) <= 0){
        return leftRotate(node);
    }
    // RL CASE 4
    else if(bf < -1 && getBF(node->right) > 0){
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }
    }

    return node;
}

void levelorder(Node *node){
    Node *queue[51];
    int front = 0;
    int rear = 0;

    queue[rear++] = node;
    while(front != rear){
        printf("%d ", queue[front]->val);
        if(queue[front]->left != NULL) queue[rear++] = queue[front]->left;
        if(queue[front]->right != NULL) queue[rear++] = queue[front]->right;
        front++;
    }
}

int main(){
    Node *root = NULL;

    root = insert(root, 50);
    root = insert(root, 40);
    root = insert(root, 80);
    root = insert(root, 30);
    root = insert(root, 25);
    root = insert(root, 35);
    // search(root, 70);
    // search(root, 30);

    root = remove(root, 50);
    root = remove(root, 80);
    // root = remove(root, 40);

    // inorder(root);
    // puts("");
    // preorder(root);
    // puts("");
    // postorder(root);
    preorder(root);
    puts("");
    levelorder(root);
    return 0;
}