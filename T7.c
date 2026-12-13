#include <stdio.h>

int main(void){
int N;
printf("Hon can I have an int?:3\n");
int result = scanf("%d",&N);

if(result != 1){
printf("hon that's not an int");
return 1;}
int temp;
int temp2 = 10;
for(;N!=0;N=N/10){
temp = N % 10;
if(temp2<=temp){
    printf("not strictly increasing");
    return 0;
}
temp2 = temp;
}
printf("strictly increasing\n");
return 0;
}