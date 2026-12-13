#include <stdio.h>

int main(void){
int N;
printf("N:");
int result = scanf("%d", &N);

if(result != 1){
    printf("that is not an integer retard");
    return 1;
}

if(1 >= N){
    printf("not acceptable try a number greater than 1 retard");
    return 1;
}

for(int i = 2;i <= N; i++){
    int primenum = 1;
   for(int j=2; j * j <= i; j++){
    if(i % j == 0){
        primenum = 0;
        break;}
}
if(primenum == 1){printf("%d ", i);}}
return 0;
}