#include <stdio.h>

int main (){
	int n, q;
	scanf ("%d %d", &n, &q);
	
	long long int a[n];
	for (int i=0; i<n; i++){
		scanf ("%lld", &a[i]);
	}
	
	long long int x[q];
	for (int i=0; i<q; i++){
		scanf ("%lld", &x[i]);
		
		int posisi = -1;
		for (int j=n-1; j>=0; j--){
			if (a[j] == x[i]){
				posisi = j+1;
				break;
			}
		}
		
		printf ("%d\n", posisi);
	}
	return 0;
}