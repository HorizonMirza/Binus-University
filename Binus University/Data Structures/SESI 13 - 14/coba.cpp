#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// #define size 100

struct Data{
    int nim;
    char name[21];
};

// 1. array
Data *arr[100];


// 2. hach function 
int hashFunction(int key){
    // Division
    int index = key%100;
    return index;
}

Data *createNewData(int nim, char name[]){
    Data *newData =  (Data*)malloc(sizeof(Data));
    newData->nim = nim;
    strcpy(newData->name, name);
    return newData;
}

void insert(int nim, char name[]){
     // insert
    int index = hashFunction(nim);

    // kalau tidak collision
    if(arr[index] == NULL){
        arr[index] = createNewData(nim, name);
        return;
    }
    // 2. kalau collison <- linear probing
    for(int idx = 1; idx <= 100; idx++){
        int newIndex = (index+idx)%100;
        if(arr[newIndex] == NULL){
            arr[newIndex] = createNewData(nim, name);
            return;
        }
    }
    printf("Array full\n");
}

void view(){
    for(int i = 0; i < 100; i++){
        if(arr[i] != NULL){
            printf("%d - %d %s\n", i, arr[i]->nim, arr[i]->name);
        }
    }
}

void search(int nim){
    int index = hashFunction(nim);

    // 1. Tidak collison = Langsung ketemu
    if(arr[index] != NULL && arr[index]->nim == nim){
        printf("%d %s is found\n", arr[index]->nim, arr[index]->name);
    }
    // 2. collision - linear probing
    else{
        for(int idx = 1; idx <= 100; idx++){
            int newIndex = (index+idx)%100;

            if(arr[newIndex] != NULL && arr[newIndex]->nim == nim){
                printf("%d %s is found\n", arr[newIndex]->nim,
                    arr[newIndex]->name);
                return;
            }
        }
        printf("%d is not found\n", nim);
    }
}

void remove(int nim){
    int index = hashFunction(nim);

    // 1. Tidak collision
    if(arr[index] != NULL && arr[index]->nim == nim){
        free(arr[index]);
        arr[index] == NULL;
    }
    // 2. Collision = Linear Probing
    else{
        for(int idx = 1; idx <= 100; idx++){
            int newIndex = (idx+index)%100;
            if(arr[newIndex] != NULL && arr[newIndex]->nim == nim){
                free(arr[newIndex]);
                arr[newIndex] = NULL;
                return;
            }
        }
    }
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