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
