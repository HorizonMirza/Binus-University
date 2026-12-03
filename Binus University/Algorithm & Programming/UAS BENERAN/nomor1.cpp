#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);

    long long int prev1 = 0, prev2 = 1, sum = 0;

    for(int i = 0; i <= n; i++){
        if(i == 0){
            sum = sum + prev1;
        }
        else if(i == 1){
            sum = sum + prev2;
        }
        else{
            long long int jawab = prev1 + prev2;
            sum = sum + jawab;
            prev1 = prev2;
            prev2 = jawab;
        }
    }
    printf("%lld\n", sum);
}