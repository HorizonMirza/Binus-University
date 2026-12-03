#include <stdio.h>

int main (){
	int q;
	scanf ("%d", &q);
	
	int no[q];
	char nama[q][11];
	for (int i=0; i<q; i++){
		scanf ("%d", &no[i]);
	}
	
	for (int i=0; i<q; i++){
		scanf ("%s", &nama[i]);
	}
	
	int target_no;
	char target_org[11];
	scanf ("%d %s", &target_no, &target_org);
	
	int posisi = -1;
	for (int i=0; i<q; i++){
		if (target_no == no[i]){
			posisi = i;
			break;
		}
	}
	
	if (posisi != -1){
			printf ("%d %s %s\n", posisi + 1, nama[posisi - 1], nama[posisi + 1]);
	}
	
	return 0;
}