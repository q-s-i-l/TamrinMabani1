#include <stdio.h>
int main(void){
int N;
int S =1;
printf("give me an int homie\n");
int result = scanf("%d",&N);

if(result != 1){
    printf("that is not an int you silly");
    return 1;}
if(N==0){
    printf("nooo stop exposing my programm try another number");
    return 0;}
if(N<0){
    N = -N;
}
for(int i =1; i<N; N= N/10){

    S =S * (N % 10);
}
printf("%d",S);
return 0;
}