#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Node{
    char name[21];
    int score;
    Node *next;
    Node *prev;
};
Node *head;
Node *tail;

Node *createNewNode(int score, char name[]){
    Node *newNode = (Node*)malloc(sizeof(Node));
    strcpy(newNode->name, name);
    newNode->score = score;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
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

void view(){
    Node *curr = head;
    while(curr != NULL){
        printf("%d %s -> ", curr->score, curr->name);
        curr = curr->next;
    }
}

void pushMid(int score, char name[]) {
    Node *newNode = createNewNode(score, name);
    if (head == NULL) {
        head = tail = newNode;
        return;
    }
    if (score < head->score) {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return;
    }
    Node *curr = head;
    while (curr->next != NULL && curr->next->score <= score) {
        curr = curr->next;
    }
    newNode->next = curr->next;
    newNode->prev = curr;
    if (curr->next != NULL) {
        curr->next->prev = newNode;
    } else {
        tail = newNode;
    }
    curr->next = newNode;
}

int main(){
    head = NULL;
    tail = NULL;

    pushMid(60, "Mirza");
    pushMid(20, "Dea");
    pushMid(30, "Kalila");  
    pushMid(40, "Micel");
    pushMid(50, "Nico");
    view();
    printf("\n");

    popHead();
    printf("Setelah pop head pada Priority Queue:\n");
    view();
    printf("\n");
    return 0;
}