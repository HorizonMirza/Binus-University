#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{
	char name[51];
	char type[21];
	int priority;
	Node *next;
};

Node *head;

Node *createNewNode(char name[], char type[]){
	Node *newNode = (Node*)malloc(sizeof(Node));
	strcpy(newNode->name, name);
	strcpy(newNode->type, type);
	newNode->next = NULL;
    if(strcmp(type, "VVIP") == 0){
		newNode->priority = 1;
	} else if(strcmp(type, "VIP") == 0){
		newNode->priority = 2;
	} else{
		newNode->priority = 3;
	}
	return newNode;
}


void pushHead(char name[], char type[]){
	if(head == NULL){
		head = createNewNode(name, type);
		return;
	}
	Node *newNode = createNewNode(name, type);
	newNode->next = head;
	head = newNode;
	
}


void pushTail(char name[], char type[]){
	if(head == NULL){
		head = createNewNode(name, type);
		return;
	}
	Node *curr = head;
	while(curr->next != NULL){
		curr = curr->next;
	}
	curr->next = createNewNode(name, type);
}


void pushMid(char name[], char type[]){
	if(head == NULL){
		head = createNewNode(name, type);
		return;
	}
	Node *newNode = createNewNode(name, type);
	if(newNode->priority < head->priority){
		newNode->next = head;
		head = newNode;
		return;
	}
	Node *curr = head;
	while(curr->next != NULL && newNode->priority >= curr->next->priority){
		curr = curr->next;
	}
	newNode->next = curr->next;
	curr->next = newNode;
}


void front(){
	if(head == NULL) return;
	printf("front: %s %s", head->name, head->type);
}


void top(){
	if(head == NULL) return;
	printf("top: %s %s", head->name, head->type);
}


void viewAll(){
	if(head == NULL) return;
	Node *curr = head;
	while(curr != NULL){
		printf("%s %s", curr->name, curr->type);
		curr=curr->next;
	}
}


void popHead(){
	if(head == NULL) return;
	Node *temp = head;
	head = head->next;
	free(temp);
}


void popAll(){
	while(head != NULL) popHead();
}


int main() {
    head = NULL;

    // STACK - LIFO (Last In, First Out)
    printf("\n=== STACK (LIFO) ===\n");
    pushHead("Nathanael", "VVIP");   // Push Head: Nathanael (VVIP) menjadi top
    pushHead("Marvel", "VIP");       // Push Head: Marvel (VIP) di atas Nathanael
    pushHead("Ricky", "Reguler");    // Push Head: Ricky (Reguler) di atas Marvel
    viewAll();  // Output: Ricky -> Marvel -> Nathanael
    printf("\n");

    popHead();   // Pop Head: Menghapus Ricky (karena LIFO)
    printf("Setelah pop:\n");
    viewAll();  // Output: Marvel -> Nathanael
    printf("\n");

    top();  // Cek elemen paling atas (Marvel)
    printf("\n");

    // QUEUE - FIFO (First In, First Out)
    printf("\n=== QUEUE (FIFO) ===\n");
    pushTail("Jovian", "VVIP");   // Push Tail: Jovian masuk ke antrian
    pushTail("Maureen", "VIP");   // Push Tail: Maureen di belakang Jovian
    pushTail("Haikal", "Reguler");// Push Tail: Haikal di belakang Maureen
    viewAll();  // Output: Jovian -> Maureen -> Haikal
    printf("\n");

    popHead();   // Pop Head: Menghapus Jovian (karena FIFO)
    popHead();   // Pop Head: Menghapus Maureen
    printf("Setelah dua kali dequeue:\n");
    viewAll();  // Output: Haikal
    printf("\n");

    front();  // Cek elemen paling depan (Haikal)
    printf("\n");

    // PRIORITY QUEUE
    printf("\n=== PRIORITY QUEUE ===\n");
    pushMid("Gilbert", "VVIP");  // Masuk sebagai prioritas tertinggi
    pushMid("Edward", "Reguler");// Masuk dengan prioritas terendah
    pushMid("Carlos", "VIP");    // Masuk dengan prioritas di tengah
    pushMid("Yuan", "VVIP");     // Masuk dengan prioritas tertinggi
    pushMid("Kimsyel", "VIP");   // Masuk dengan prioritas di tengah
    viewAll();  // Output berdasarkan prioritas: Gilbert -> Yuan -> Carlos -> Kimsyel -> Edward
    printf("\n");

    popHead();   // Pop Head: Menghapus Gilbert (prioritas tertinggi)
    printf("Setelah pop head pada Priority Queue:\n");
    viewAll();  // Output: Yuan -> Carlos -> Kimsyel -> Edward
    printf("\n");

    return 0;
}
