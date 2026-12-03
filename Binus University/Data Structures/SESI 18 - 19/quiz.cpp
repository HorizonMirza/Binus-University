// DOUBLE LINKED LIST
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
	newNode->score = score;
	strcpy(newNode->name, name);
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




// TUGAS DOUBLE LINKED LIST
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char name[21];
    int score;
    Node* next;
    Node* prev;
};
Node* head;
Node* tail;


Node* createNewNode(int score, char name[]) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->score = score;
    strcpy(newNode->name, name);
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}


void pushHead(int score, char name[]) {
    if (head == NULL) {
        head = createNewNode(score, name);
        tail = head;
    } else {
        Node* newNode = createNewNode(score, name);
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    printf("Data inserted!\n");
}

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
    printf("Data deleted!\n");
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


void popMid(char name[]) {
    if (head == NULL) return;
    if (strcmp(head->name, name) == 0) {
        popHead();
        return;
    }
    if(strcmp(tail->name, name) == 0){
		popTail();
		return;
	}
    Node* curr = head;
    while (curr != NULL && strcmp(curr->name, name) != 0) {
        curr = curr->next;
    }
    if(curr == NULL) {
        printf("Data not found!\n");
        return;
    }
	(curr->prev)->next = curr->next;
	(curr->next)->prev = curr->prev;
	free(curr);
    printf("Data deleted!\n");
}

void view() {
    Node* curr = head;
    int index = 1;
    if (curr == NULL) {
        printf("List is empty!\n");
        return;
    }
    while (curr != NULL) {
        printf("%d. %s - %d\n", index++, curr->name, curr->score);
        curr = curr->next;
    }
}

void clearList() {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    tail = NULL;
}

int main() {
    int choice;
    char name[21];
    int score;

    do {
        printf("\nScoreboard\n\n");
        printf("1. Insert Data\n");
        printf("2. Delete (pop mid)\n");
        printf("3. View (forward)\n");
        printf("4. Exit\n\n");
        printf(">> ");
        scanf("%d", &choice); getchar();

        switch (choice) {
            case 1:
                printf("Input name: ");
                fgets(name, sizeof(name), stdin);
                name[strcspn(name, "\n")] = 0;
                printf("Input score: ");
                scanf("%d", &score);
                pushHead(score, name);
                break;

            case 2:
                printf("Input name to be deleted: ");
                fgets(name, sizeof(name), stdin);
                name[strcspn(name, "\n")] = 0;
                popMid(name);
                break;

            case 3:
                view();
                break;

            case 4:
                printf("Exiting program...\n");
                clearList();
                break;  

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);
    return 0;
}





// STACK AND QUEUE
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





// LATIHAN STACK AND QUEUE
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Node {
    char name[51];
    char type[21];
    int priority;
    struct Node *next;
};

Node *head;

Node *createNewNode(char name[], char type[]) {
    Node *newNode = (Node*)malloc(sizeof(Node));
    strcpy(newNode->name, name);
    strcpy(newNode->type, type);
    newNode->next = NULL;

    if (strcmp(type, "VVIP") == 0) {
        newNode->priority = 1;
    } else if (strcmp(type, "VIP") == 0) {
        newNode->priority = 2;
    } else {
        newNode->priority = 3;
    }
    return newNode;
}

void pushMid(char name[], char type[]) {
    struct Node *newNode = createNewNode(name, type);
    if (head == NULL || newNode->priority < head->priority) {
        newNode->next = head;
        head = newNode;
        return;
    }
    struct Node *curr = head;
    while (curr->next != NULL && newNode->priority >= curr->next->priority) {
        curr = curr->next;
    }
    newNode->next = curr->next;
    curr->next = newNode;
}

void viewAll() {
    struct Node *curr = head;
    if (!curr) {
        printf("No patients in queue.\n");
        return;
    }
    printf("All Patients:\n");
    int i = 1;
    while (curr != NULL) {
        printf("%d. %s (%s)\n", i++, curr->name, curr->type);
        curr = curr->next;
    }
}

void popHead() {
    if (head == NULL) return;
    struct Node *temp = head;
    head = head->next;
    printf("Mr./Mrs. %s (%s) can enter the room\n", temp->name, temp->type);
    free(temp);
}

void insertPatient() {
    char name[51], type[21];
    do {
        printf("Name [5-20 characters]: ");
        scanf("%s", name);
        if (strlen(name) < 5 || strlen(name) > 20) {
            printf("Invalid name length\n");
        }
    } while (strlen(name) < 5 || strlen(name) > 20);

    do {
        printf("Priority [VVIP | VIP | Regular]: ");
        scanf("%s", type);
        if (strcmp(type, "VVIP") != 0 && strcmp(type, "VIP") != 0 && strcmp(type, "Regular") != 0) {
            printf("Invalid priority!\n");
        }
    } while (strcmp(type, "VVIP") != 0 && strcmp(type, "VIP") != 0 && strcmp(type, "Regular") != 0);

    pushMid(name, type);
    printf("Inserted!\n");
}/

void dequeue(){
    if(head == NULL){
        printf("No patients in queue.\n");
        return;
    }
    struct Node *temp = head;
    printf("Mr./Mrs. %s (%s) can enter the room\n", temp->name, temp->type);
    head = head->next;
    free(temp);
}

void dequeueAll(){
    while(head != NULL){
        dequeue();
    }
}


int main() {
    int choice;
    do {
        printf("\nHospital\n");
        printf("1. Insert new patient\n");
        printf("2. Check patient\n");
        printf("3. View all patients\n");
        printf("4. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                insertPatient();
                break;
            case 2:
                popHead();
                break;
            case 3:
                viewAll();
                break;
            case 4:
                dequeueAll();
                printf("-Exit-\n");
                break;
            default:
                printf("Invalid choice, try again.\n");
        }
    } while (choice != 4);
    return 0;
}




// QUIZ
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Struktur Node untuk Double Linked List
struct Node {
    char id[10];          // ID pengunjung (misal: V1, R2, dll)
    struct Node* prev;    // Pointer ke node sebelumnya
    struct Node* next;    // Pointer ke node berikutnya
};

// Fungsi untuk membuat node baru
struct Node* createNewNode(char* id) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    strcpy(newNode->id, id);
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Fungsi untuk menambahkan node ke akhir linked list
void append(struct Node** head, struct Node** tail, char* id) {
    struct Node* newNode = createNewNode(id);
    if (*head == NULL) {
        *head = newNode;
        *tail = newNode;
    } else {
        (*tail)->next = newNode;
        newNode->prev = *tail;
        *tail = newNode;
    }
}

// Fungsi untuk menghapus node berdasarkan ID
void removeNode(struct Node** head, struct Node** tail, char* id) {
    struct Node* current = *head;
    while (current != NULL) {
        if (strcmp(current->id, id) == 0) {
            if (current->prev != NULL) {
                current->prev->next = current->next;
            } else {
                *head = current->next;
            }
            if (current->next != NULL) {
                current->next->prev = current->prev;
            } else {
                *tail = current->prev;
            }
            free(current);
            return;
        }
        current = current->next;
    }
}

// Fungsi untuk mencetak linked list
void printList(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        printf("%s ", current->id);
        current = current->next;
    }
    printf("\n");
}

int main() {
    int N, M, L;
    char id[10];

    // Baca jumlah pengunjung VIP dan reguler
    scanf("%d %d", &N, &M);

    // Inisialisasi linked list untuk VIP dan reguler
    struct Node* vipHead = NULL;
    struct Node* vipTail = NULL;
    struct Node* regularHead = NULL;
    struct Node* regularTail = NULL;

    // Baca ID pengunjung VIP
    for (int i = 0; i < N; i++) {
        scanf("%s", id);
        append(&vipHead, &vipTail, id);
    }

    // Baca ID pengunjung reguler
    for (int i = 0; i < M; i++) {
        scanf("%s", id);
        append(&regularHead, &regularTail, id);
    }

    // Baca jumlah pengunjung yang membatalkan
    scanf("%d", &L);

    // Baca ID pengunjung yang membatalkan
    for (int i = 0; i < L; i++) {
        scanf("%s", id);
        // Hapus dari antrian VIP atau reguler
        removeNode(&vipHead, &vipTail, id);
        removeNode(&regularHead, &regularTail, id);
    }

    // Gabungkan antrian VIP dan reguler secara bergantian
    struct Node* finalHead = NULL;
    struct Node* finalTail = NULL;
    struct Node* vipCurrent = vipHead;
    struct Node* regularCurrent = regularHead;

    while (vipCurrent != NULL || regularCurrent != NULL) {
        if (vipCurrent != NULL) {
            append(&finalHead, &finalTail, vipCurrent->id);
            vipCurrent = vipCurrent->next;
        }
        if (regularCurrent != NULL) {
            append(&finalHead, &finalTail, regularCurrent->id);
            regularCurrent = regularCurrent->next;
        }
    }

    // Cetak hasil akhir
    printList(finalHead);

    // Bebaskan memori
    struct Node* temp;
    while (vipHead != NULL) {
        temp = vipHead;
        vipHead = vipHead->next;
        free(temp);
    }
    while (regularHead != NULL) {
        temp = regularHead;
        regularHead = regularHead->next;
        free(temp);
    }
    while (finalHead != NULL) {
        temp = finalHead;
        finalHead = finalHead->next;
        free(temp);
    }

    return 0;
}