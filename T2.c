#include <stdio.h>
int main(void){
float a;
int b;

printf("give me two ints");
int result = scanf("%f %d",&a ,&b);

if(result != 2){
    printf("those are not float you silly");
    return 1;
}

if(b == 0){
    printf("1");
    return 0;
}

if(a == 0){
    if(b<0){
        printf("Eror");
        return 0;
    }
    printf("0");
    return 0;
}

if(b<0){
 a = 1 / a;
 b= -b;
}
float f = a;
for(int i = 1;i<b;i++){
f = f * a;
}

printf("%f",f);
return 0;
}