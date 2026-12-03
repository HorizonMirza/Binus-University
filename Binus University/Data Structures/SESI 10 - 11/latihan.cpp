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
}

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
