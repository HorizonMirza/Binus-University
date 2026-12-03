#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define size 100

struct Data{
    int nim;
    char name[21];
    Data *next;
};

// 1. array
Data *head[size];

// 2. hach function 
int hashFunction(int key){
    // Division
    // int index = key%100;

    // Mid square
    // 1. kuadratkan key
    int key_square = key*key;

    // 2. ambil tengahnya
    char s[11];
    itoa(key_square, s, 10);

    int mid = (strlen(s)-2)/2;
    char index[3];
    strncpy(index, s+mid, 2);
    
    return atoi(index);
}

Data *createNewData(int nim, char name[]){
    Data *newData =  (Data*)malloc(sizeof(Data));
    newData->nim = nim;
    strcpy(newData->name, name);
    newData->next = NULL;
    return newData;
}

void insert(int nim, char name[]){
     // insert
    int index = hashFunction(nim);

    // 1. kalau tidak collision
    if(head[index] == NULL){
        head[index] = createNewData(nim, name);
        return;
    }

    // 2. kalau collison <- chaining
    Data *curr = head[index];
    while(curr->next != NULL){
        curr = curr->next;
    }
    curr->next = createNewData(nim, name);
}

void view(){
    for(int i = 0; i < 100; i++){
        Data *curr = head[i];
        while(curr != NULL){
            printf("%d - %d %s\n", i, curr->nim, curr->name);
            curr = curr->next;
        }
    }
}

void search(int nim){
    int index = hashFunction(nim);

    // Kalau kosong
    if(head[index] == NULL){
        printf("%d is not found\n", nim);
        return;
    }
    // chaining
    Data *curr = head[index];
    while(curr != NULL){
        if(curr->nim == nim){
            printf("%d %s is not found\n", curr->nim, curr->name);
            return;
        }
        curr = curr->next;
    }
    printf("%d is not found\n", nim);
}

void remove(int nim){
    int index = hashFunction(nim);

    // kalau kosong
    if(head[index] == NULL) return;
    // pop head
    if(head[index]->nim == nim){
        Data *curr = head[index];
        head[index] = head[index]->next;
        free(curr);
        return;
    }
    // pop mid
    Data *curr = head[index];
    while(curr -> next != NULL  && curr->next->nim != nim){
        curr = curr->next;
    }

    if(curr->next == NULL) return;
    Data *temp = curr->next;
    curr->next = temp->next;
    free(temp);
}

int main(){
    insert(121, "Budi");
    insert(221, "Anto");
    insert(321, "Udin");
    insert(199, "Ricky");
    insert(299, "Ani");
    remove(321);
    view();
    search(221);
    search(100);


    //search
    // int nim = 121;
    // index = hashFunction(nim);
    // printf("%d %s\n", arr[index]->nim, arr[index]->name);
    // return 0;
}