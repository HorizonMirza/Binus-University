#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{
	char name[21];
	int score;
	Node* next;
	Node *prev;
};
Node *head;
Node *tail;

// Membuat node baru
Node* createNewNode(int score, char name[]){
	Node *newNode = (Node*)malloc(sizeof(Node));
	strcpy(newNode->name, name);
	newNode->score = score;
	newNode->next = NULL;
	newNode->prev = NULL;
	return newNode;
}

// Menambahkan node di awal linked list
void pushHead(int score, char name[]){
	if(head == NULL){
		head = createNewNode(score, name);
		tail = head;
	} else{
		Node *newNode = createNewNode(score, name);
		newNode->next = head;
		head->prev = newNode;
		head = newNode;
	}
}

// Menambahkan node di akhir linked list
void pushTail(int score, char name[]){
	if(head == NULL){
		head = createNewNode(score, name);
		tail = head;
	} else{
		Node *newNode = createNewNode(score, name);
		tail->next = newNode;
		newNode->prev = tail;
		tail = newNode;
	}
}

// Menyisipkan node di node tertentu
void pushMid(int score, char name[], char search[]){
	if(head == NULL){
		head = createNewNode(score, name);
		tail = head;
	} else{
		Node *newNode = createNewNode(score, name);
		if(strcmp(tail->name, search) == 0){
			pushTail(score, name);
			return;
		}
		
		Node *curr = head;
		while(curr != NULL && strcmp(curr->name, search) != 0){
			curr = curr->next;
		}
		
		if(curr == NULL) return;
		newNode->next = curr->next;
		newNode->prev = curr;
		(curr->next)->prev = newNode;
		curr->next = newNode;
	}
}

// Menghapus node di awal linked list
void popHead(){
	if(head == NULL){
		return;
	}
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

// Menghapus node di akhir linked list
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

// Menghapus node berdasarkan nama
void popMid(char name[]){
	if(head == NULL) return;
	if(strcmp(head->name, name) == 0){
		popHead();
		return;
	}
	if(strcmp(tail->name, name) == 0){
		popTail();
		return;
	}
	Node *curr = head;
	while(curr != NULL && strcmp(curr->name, name) != 0){
		curr = curr->next;
	}
	if(curr == NULL) return;
	(curr->prev)->next = curr->next;
	(curr->next)->prev = curr->prev;
	free(curr);
}

// Menampilkan semua elemen Linked list
void view(){
	Node* curr = head;
	while(curr != NULL){
		printf("%d %s -> ", curr->score, curr->name);
		curr = curr->next;
	}
}

// Mencetak linked list secara terbalik menggunakan rekursi
void backward(){
	Node* curr = tail;
	while(curr != NULL){
		printf("%d %s -> ", curr->score, curr->name);
		curr = curr->prev;
	}
}


int main(){
	head = NULL;
	tail = NULL;

	// Menambahkan node di awal (head)
	printf("Menambahkan node di awal:\n");
	pushHead(100, "Budi");   // Head -> Budi(100) <- Tail
	pushHead(90, "Tono");    // Head -> Tono(90) <-> Budi(100) <- Tail
	pushHead(100, "Toni");   // Head -> Toni(100) <-> Tono(90) <-> Budi(100) <- Tail
	view();
	puts("\n");

	// Menambahkan node di akhir (tail)
	printf("Menambahkan node di akhir:\n");
	pushTail(1000, "Natania"); // Head -> Toni(100) <-> Tono(90) <-> Budi(100) <-> Natania(1000) <- Tail
	view();
	puts("\n");

	// Menyisipkan node setelah node tertentu
	printf("Menyisipkan node setelah Toni:\n");
	pushMid(80, "Tini", "Toni");  // Head -> Toni(100) <-> Tini(80) <-> Tono(90) <-> Budi(100) <-> Natania(1000) <- Tail
	view();
	puts("\n");

	// Mencetak linked list secara terbalik
	printf("Mencetak linked list dari belakang (tail ke head):\n");
	backward();
	puts("\n");

	// Menghapus node berdasarkan nama
	printf("Menghapus node dengan nama 'Tono':\n");
	popMid("Tono");  // Head -> Toni(100) <-> Tini(80) <-> Budi(100) <-> Natania(1000) <- Tail
	view();
	puts("\n");

	// Menghapus node di awal
	printf("Menghapus node di awal (head):\n");
	popHead(); // Head -> Tini(80) <-> Budi(100) <-> Natania(1000) <- Tail
	view();
	puts("\n");

	// Menghapus node di akhir
	printf("Menghapus node di akhir (tail):\n");
	popTail(); // Head -> Tini(80) <-> Budi(100) <- Tail
	view();
	puts("\n");

	return 0;
}