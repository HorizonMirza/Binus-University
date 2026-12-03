#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Node{
	char name[21];
	int score;
	Node* next;
	Node* prev;
};
Node* head;
Node* tail;

Node *createNewNode(int score, char name[]){
	Node *newNode = (Node*)malloc(sizeof(Node));
	strcpy(newNode->name, name);
	newNode->score  = score;
	newNode->next = NULL;
	newNode->prev = NULL;
	return newNode;
}

void pushHead(int score, char name[]){
	if(head == NULL){
		head = createNewNode(score, name);
		tail = head;
	}
	else{
		Node *newNode = createNewNode(score, name);
		newNode->next = head;
		head->prev = newNode;
		head = newNode;
	}
}

void pushTail(int score, char name[]){
	if(head == NULL){
		head = createNewNode(score, name);
		tail = head;
	}
	else{
		Node *newNode= createNewNode(score, name);
		tail->next = newNode;
		newNode->prev = tail;
		tail = newNode;
	}
}

void popHead(){
	if(head == NULL) return;
	if(head == tail){
		free(head);
		head = NULL;
		tail = NULL;
		return;
	}
	Node *temp = head;
	head = head->next;
	head->prev = NULL;
	free(temp);
}

void popTail(){
	if(head == NULL) return;
	if(head->next == NULL){
		popHead();
		return;
	}
	Node *temp = tail;
	tail = tail->prev;
	tail->next = NULL;
	free(temp);
}

void view(){
	Node *curr = head;
	while(curr != NULL){
		printf("%d %s -> ", curr->score, curr->name);
		curr = curr->next;
	}
}

int main(){
	head = NULL;
	tail = NULL;
	
	pushHead(10, "Mirza");
	pushHead(20, "Dea");
	pushHead(30, "Kalila");
	pushTail(0, "Nico");
	popHead();
	popTail();
	view();
	return 0;
}