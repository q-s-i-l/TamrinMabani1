#include <stdio.h>

int main(void){
int N1;
int N2;
printf("give me two ints");
int result = scanf("%d  %d", &N1, &N2);
if(result != 2){
printf("those are not ints you silly");
return 1;
}
int S = N1*N1 + N2*N2;
printf("%d", S);
return 0;

}