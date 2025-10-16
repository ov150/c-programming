#include"stdio.h"

void myFunction(); //function initialization or declaration
int main(){
    myFunction();
    return 0;
}
//function defination

void myFunction(){
    int a = 0;
    int b = 1;
    int c = 0;
    for(int i = 0; i < 10; i++){
        if(a == 0){
            printf("%d\n", a);
        }else if(c == 1){
        }else{
            printf("%d\n",c);
        }
        if(b== 1){
            printf("%d\n", b);
        }
        c = a + b;
        a = b;
        b = c;
    }
}


// void myFunction(){
//     int a = 10;
//     int b = 30;
//     int temp;
//     temp = a;
//     a = b;
//     b = temp;
//     printf("value swiped : %d and %d", a, b);
// }

// int a;
// int b = 10