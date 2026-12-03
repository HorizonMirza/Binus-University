#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Node{
	int val;
	int height;
	Node *left;
	Node *right;
};

int getHeight(Node *node){
	if(node == NULL) return 0;
	return node -> height;
}

int getBF(Node *node){
	int hL = getHeight(node -> left);
	int hR = getHeight(node -> right);
	return hL - hR;
}

int updateHeight(Node *node){
	int hL = getHeight(node -> left);
	int hR = getHeight(node -> right);
	if(hL > hR){
		return hL + 1;
	}
	else{
		return hR + 1;
	}
}

Node *rightRotate(Node *x){
	Node *y = x -> left;
	Node *a = y -> right;
	y -> right = x;
	x -> left = a;
	x -> height = updateHeight(x);
	y -> height = updateHeight(y);
	return y;
}

Node *leftRotate(Node *x){
	Node *y = x -> right;
	Node *a = y -> left;
	y -> left = x;
	x -> right = a;
	x -> height = updateHeight(x);
	y -> height = updateHeight(y);
	return y;
}

Node *createNewNode(int val){
	Node *newNode = (Node*)malloc(sizeof(Node));
	newNode->val = val;
	newNode -> height = 1;
	newNode->left = NULL;
	newNode->right = NULL;
	return newNode;
}

Node *insert(Node *node, int val){
	if(node == NULL) return createNewNode(val);	
	if(val < node->val) node->left = insert(node->left, val);
	else if(val > node->val) node->right = insert(node->right, val);
	else if(val == node -> val) return node;
	node -> height = updateHeight(node);
	int bf = getBF(node);
	if(bf > 1 && getBF(node -> left) >= 0) return rightRotate(node);
	else if(bf > 1 && getBF(node -> left) < 0)
	{
		node -> left = leftRotate(node -> left);
		return rightRotate(node);
	}
	else if(bf < -1 && getBF(node -> right) <= 0)
	{
		return leftRotate(node);
	}
	else if(bf < - 1 && getBF(node -> right) > 0)
	{
		node -> right = rightRotate(node -> right);
		return leftRotate(node);
	}
	return node;
}

Node *remove(Node *node, int val)
{
	if(node == NULL) return node;
	if(val < node->val) node->left = remove(node->left, val);
	else if(val > node->val) node->right = remove(node->right, val);
	else
	{
		if(node->left == NULL && node->right == NULL)
		{
			free(node);
			node = NULL;
		}
		else if(node->left == NULL || node->right == NULL)
		{
			Node *temp;
			if(node->left != NULL) temp = node->left;
			else temp = node->right;
			free(node);
			node = temp;
		}
		else
		{
			Node *temp = node->left;
			while(temp->right != NULL)
			{
				temp = temp->right; 
			}
			
			node->val = temp->val;
			node->left = remove(node->left, temp->val);
		}
	}
	
	if(node == NULL)
	{
		return node;
	}
	else
	{
	node -> height = updateHeight(node);
	int bf = getBF(node);
	if(bf > 1 && getBF(node -> left) >= 0)
	{
		return rightRotate(node);
	}
	else if(bf > 1 && getBF(node -> left) < 0)
	{
		node -> left = leftRotate(node -> left);
		return rightRotate(node);
	}
	else if(bf < -1 && getBF(node -> right) <= 0)
	{
		return leftRotate(node);
	}
	else if(bf < - 1 && getBF(node -> right) > 0)
	{
		node -> right = rightRotate(node -> right);
		return leftRotate(node);
	}
}
	return node;
}

void printLeafNodes(Node *node, int *print)
{
	if(node == NULL)
	{
		return;
	}
	printLeafNodes(node -> left, print);
	if(node -> left == NULL && node -> right == NULL)
	{
		if(*print) printf(" ");
		printf("%d", node -> val);
		*print = 1;
	}
	printLeafNodes(node -> right, print);
}

int main()
{
	int N, M;
	scanf("%d %d", &N, &M);
	
	Node *root =NULL;
	int val;
	
	// insert
	for(int i = 0; i < N; i++)
	{
		scanf("%d", &val);
		root = insert(root, val);
	}
	
	// Delete
		for(int i = 0; i < M; i++)
	{
		scanf("%d", &val);
		root = remove(root, val);
	}
	int print = 0;
	printLeafNodes(root, &print);
	
	if(!print)
	{
		printf("No Data");
	}
	
	printf("\n");
	
	
	return 0;
}