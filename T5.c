#include <stdio.h>
int main(void){
int N;
int temp;

printf("how many ints do you have?");
int result = scanf("%d",&N);

if(result != 1){
    printf("silly you have to give me an int");
    return 1;
}

if(N<2){
    printf("silly you have to give me at least 2 ints");
    return 1;
}

printf("alright now give me those baddies");
scanf("%d",&temp);

int Max = temp;
int Min = temp;
for(int i = 1 ; i<N ;i++){

    scanf("%d",&temp);
    if(temp >= Max){Max = temp;}
    if(temp <= Min){Min = temp;}

}
int L = Max - Min;
printf("%d", L);
return 0; 
}