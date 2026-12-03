#include <stdio.h>
int main(){
    int tc;
    scanf("%d", &tc);

    int arr[tc];
    for(int i = 0; i < tc; i++){
        scanf("%d", &arr[i]);
    }

    int total = 1000000;

    for(int i = 0; i < tc; i++){
        for(int j = i + 1; j < tc; j++){
            int ope = arr[j] - arr[i];
            if(ope < 0){
                ope = -ope;
            }
            if(ope < total){
                total = ope;
            }
        }
    }
    printf("%d\n", total);
}