#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{
	char name[21];
	int score;
	Node* next;
};
Node *head;

// Membuat node baru
Node* createNewNode(int score, char name[]){
	Node *newNode = (Node*)malloc(sizeof(Node));
	newNode->score = score;
	strcpy(newNode->name, name);
	newNode->next = NULL;
	return newNode;
}

// Menambahkan node di awal linked list
void pushHead(int score, char name[]){
	if(head == NULL){
		head = createNewNode(score, name);
	} else{
		Node *newNode = createNewNode(score, name);
		newNode->next = head;
		head = newNode;
	}
}

// Menambahkan node di akhir linked list
void pushTail(int score, char name[]){
	if(head == NULL){
		head = createNewNode(score, name);
	} else{
		Node *newNode = createNewNode(score, name);
		Node *curr = head;
		while(curr->next != NULL){
			curr = curr->next;
		}
		curr->next = newNode;
	}
}

// Menyisipkan node di node tertentu
void pushMid(int score, char name[], char search[]){
	if(head == NULL){
		head = createNewNode(score, name);
	} else{
		Node *newNode = createNewNode(score, name);
		Node *curr = head;
		while(curr != NULL && strcmp(curr->name, search) != 0){
			curr = curr->next;
		}
		if(curr == NULL) return;
		newNode->next = curr->next;
		curr->next = newNode;
	}
}

// Menghapus node di awal linked list
void popHead(){
	if(head == NULL){
		return;
	}
	Node *temp = head;
	head = head->next;
	free(temp);
}

// Menghapus node di akhir linked list
void popTail(){
	if(head == NULL) return;
	if(head->next == NULL){
		popHead();
		return;
	}
	Node *curr = head;
	while(curr->next->next != NULL){
		curr = curr->next;
	}
	free(curr->next);
	curr->next = NULL;
}

// Menghapus node berdasarkan nama
void popMid(char name[]){
	if(head == NULL) return;
	if(strcmp(head->name, name) == 0){
		popHead();
		return;
	}
	Node *curr = head;
	while(curr->next != NULL && strcmp(curr->next->name, name) != 0){
		curr = curr->next;
	}
	if(curr->next == NULL) return; 
	Node *temp = curr->next;
	curr->next = temp->next;
	free(temp);
}

// Menampilkan semua elemen linked list
void view(){
	Node* curr = head;
	while(curr != NULL){
		printf("%d %s -> ", curr->score, curr->name);
		curr = curr->next;
	}
}

// Mencetak linked list secara terbalik menggunakan rekursi
void backward(Node *curr){
	if(curr == NULL) return;
	backward(curr->next);
	printf("%d %s -> ", curr->score, curr->name);
}

int main(){
	head = NULL;

	// Menambahkan node di awal (head) dengan nama dan nilai tertentu
    printf("Menambahkan node di awal: \n");
    pushHead(100, "Budi");   // Head -> Budi(100)
    pushHead(90, "Tono");    // Head -> Tono(90) -> Budi(100)
    pushHead(100, "Toni");   // Head -> Toni(100) -> Tono(90) -> Budi(100)
    view(); // Cetak daftar linked list
    puts("\n");

    // Menambahkan node di akhir (tail)
    printf("Menambahkan node di akhir: \n");
    pushTail(1000, "Natania");  // Head -> Toni(100) -> Tono(90) -> Budi(100) -> Natania(1000)
    view();
    puts("\n");

    // Menyisipkan node setelah node tertentu
    printf("Menyisipkan node setelah Toni: \n");
    pushMid(80, "Tini", "Toni");  // Menyisipkan Tini setelah Toni
    view();
    puts("\n");

    // Mencetak linked list secara terbalik menggunakan rekursi
    printf("Mencetak linked list secara terbalik: \n");
    backward(head);
    puts("\n");

    // Menghapus node berdasarkan nama
    printf("Menghapus node dengan nama 'Tono': \n");
    popMid("Tono");  // Menghapus Tono dari linked list
    view();
    puts("\n");

    // Menghapus node di awal
    printf("Menghapus node di awal (head): \n");
    popHead();
    view();
    puts("\n");

    // Menghapus node di akhir (tail)
    printf("Menghapus node di akhir (tail): \n");
    popTail();
    view();
    puts("\n");
	
	return 0;
}