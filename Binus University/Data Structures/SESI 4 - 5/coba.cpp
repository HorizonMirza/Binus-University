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