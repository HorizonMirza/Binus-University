#include <stdio.h>
#include <string.h>

struct dataK {
	int p;
	char s[11];
};

void bubbleSort (struct dataK arr[], int n){
	for (int i=0; i<n; i++){
		for (int j=0; j<n-i-1; j++){
			if (arr[j].p > arr[j+1].p){
				struct dataK temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}

int main (){
	int n;
	scanf ("%d", &n);
	
	struct dataK kopi[n];
	for (int i=0; i<n; i++){
		scanf ("%[^#]#%d", &kopi[i].s, &kopi[i].p);
	}
	
	bubbleSort (kopi, n);
	
	int harga[n];
	for (int i=0; i<n; i++){
		harga[i] = 0;
		if (kopi[i].p >= 0 && kopi[i].p <= 354){
			harga[i] = 53000;
		} else if (kopi[i].p >= 353 && kopi[i].p <= 473){
			harga[i] = 57000;
		} else if (kopi[i].p >= 474 && kopi[i].p <= 591){
			harga[i] = 60000;
		} else if (kopi[i].p >= 592){
			harga[i] = 70000;
		}
	}
	
	for (int i=0; i<n; i++){
		printf ("%s - %d", kopi[i].s, harga[i]);
	}
	printf ("\n");
	
	return 0;
}