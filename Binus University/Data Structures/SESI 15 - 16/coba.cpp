#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Node{
    int val;
    Node *left;
    Node *right;
};

Node *createNewNode(int val){
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node *insert(Node *node, int val){
    if(node == NULL){
        return createNewNode(val);
    }

    if(node->val > val){
        node->left = insert(node->left, val);
    } else if(node->val < val){
        node->right = insert(node->right, val);
    }
    return node;
}

void inorder(Node *node){
    if(node == NULL) return;

    inorder(node->left);
    printf("%d ", node->val);
    inorder(node->right);
}

void preorder(Node *node){
    if(node == NULL) return;

    printf("%d ", node->val);
    preorder(node->left);
    preorder(node->right);
}

void postoder(Node *node){
    if(node == NULL) return;

    postoder(node->left);
    postoder(node->right);
    printf("%d ", node->val);
}

Node *remove(Node *node, int val){
    if(node == NULL){
        return node;
    }
    if(val < node->val){
        node->left = remove(node->left, val);
    }
    else if(val > node->val){
        node->right = remove(node->right, val);
    }
    else{
        // tidak punya anak
        if(node->left == NULL && node->right == NULL){
            free(node);
            node = NULL;
        }
        // punya anak 1
        else if(node->left == NULL || node->right == NULL){
            Node *temp;
            if(node->left != NULL) temp = node->left;
            else temp = node->right;
            free(node);
            node = temp;
        }
        // punya anak 2
        else{
            Node *temp = node->left;
            while(temp->right != NULL){
                // geser kanan sampai mentok
                temp = temp->right;
            }

            node->val = temp->val;
            node->left = remove(node->left, temp->val);
        }
    }
    return node;
}


void search(Node *node, int val){
    if(node == NULL){
        printf("%d is not found\n", val);
        return;
    }

    if(val < node->val) search(node->left, val);
    else if(val > node->val) search(node->right, val);
    else{
        printf("%d is found\n", val);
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
    search(root, 70);
    search(root, 30);

    root = remove(root, 50);
    root = remove(root, 80);
    root = remove(root, 40);

    inorder(root);
    puts("");
    preorder(root);
    puts("");
    postoder(root);
    return 0;
}