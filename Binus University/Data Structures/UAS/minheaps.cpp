// min heap
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define SIZE 101

struct Node{
	int score;
	char name[51];
};
Node *arr;
int curr = 1;

void swap(int a, int b){
	Node temp = arr[a];
	arr[a] = arr[b];
	arr[b] = temp;
}

void insert(int score, char name[]){
	Node newNode;
	newNode.score = score;
	strcpy(newNode.name, name);
	
	arr[curr] = newNode;
	curr++;

	int idx = curr-1;
	int parent;
	while(idx > 1){
		parent = idx/2;
		if(arr[idx].score >= arr[parent].score) break;
		swap(idx, parent);
		idx = parent;
	}
}

void removeRoot (){
	if (curr == 1){
		puts ("No data\n");
		return;
	}

	curr--;
	swap (1, curr);

	int idx = 1;
	while (idx < curr){
		int min = idx;
		int left = idx*2;
		int right = idx*2+1;
		if (left < curr && arr[left].score < arr[min].score) min = left;
        if (right < curr && arr[right].score < arr[min].score) min = right;
        if (min == idx) break;
		swap (idx, min);
        idx = min;
	}
}


void findMin(){
	printf("Minimum: %d-%s\n", arr[1].score, arr[1].name);
}

void printHeap(){
	for(int i = 1; i < curr; i++){
		printf("%d-%s ", arr[i].score, arr[i].name);
	}
	puts("");
}

int main(){
	arr = (Node*)calloc(SIZE, sizeof(Node));
	insert(80, "Budi");
	insert(50, "Anton");
	insert(40, "Tono");
	insert(10, "Lala");
	removeRoot();
	removeRoot();
	printHeap();
	findMin();
	return 0;
}