#include <stdio.h>
#include <string.h>
#include <stdlib.h>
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
	
	int idx = curr - 1;
	int parent;
	while(idx > 1){
		parent = idx/2;
		if(arr[idx].score <= arr[parent].score) break;
		swap(idx, parent);
		idx = parent;
	}
}

void remove(){
	if(curr == 1){
		puts("No Data\n");
		return;
	}
	
	curr--;
	swap(1, curr);
	
	int idx = 1;
	while(idx < curr){
		int max = idx;
		int left = idx*2;
		int right = idx*2+1;
		if(left < curr && arr[left].score > arr[max].score) max = left;
		if(right < curr && arr[right].score > arr[max].score) max = right;
		if(max == idx) break;
		swap(idx, max);
		idx = max;
	}
}

void findMax(){
	printf("maksimum %d-%s\n", arr[1].score, arr[1].name);
}

void print(){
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
	remove();
	remove();
	print();
	findMax();	
}	