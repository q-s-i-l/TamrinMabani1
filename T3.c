#include <stdio.h>
int main(void){
int N;
printf("give me an int my N-word");
int result = scanf("%d",&N);
if(result != 1){
    printf("that is not an int you silly");
    return 1;}

if(N<0){
    N = -N;
}
for(int i=0;i*i*i<=N;i++){

    if(i*i*i==N){printf("cube");
    return 0;}
}

printf("not a cube");
return 0;
}