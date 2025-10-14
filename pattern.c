#include<stdio.h>

// int main(){

//     int n;

//     printf("enter your number or rows:");
//     scanf("%d",&n);

//     for(int i = n; i >= 1; i--){
//         for(int j = 1; j <= i; j++){
//             printf("%d", i);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// int main(){
//     for(int i=0; i<5; i++){
//         for(int j=0; j<5; j++){
//             if(i==0 || i==4 || j==0 || j==4){
//                 printf("*");
//             }else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int n,i,j;
//     printf("enter the n :");
//     scanf("%d", &n);

//     for(int i = 1; i<= n; i++){
//         for(int j = 1; j<= n; j++){
//             if(i+j-1 == n){
//             printf("*");

//             }else{

//             printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
// int main(){
//     for(int i=1; i<=5; i++){
//         for(int j=1; j<=i; j++){
//             printf(" %c", 'A'+j-1);
//             // if((i+j)% 2 == 0){
//             //     printf("1");
//             // }else{
//             //     printf("0");
//             // }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int raws,cols;
//     printf("enter num raws :");
//     scanf("%d", &raws);
//     printf("enter num cols :");
//     scanf("%d", &cols);
//     for(int i = 1; i<=raws; i++){
//         for(int j = 1; j<=cols; j++){
//             if((i + j) % 2 == 0){
//                 printf("*");
//             }else{
//                 printf(" ");
//             }
//         }
//        printf("\n");
//     }
//     return 0;
// }


// int main(){
//     int i,j, rows=5;
 
//     for(int i=1; i<=rows; i++){
//         for(int j=1; j<=rows-i; j++){
//             printf(" ");

//         }
//         for(int j=1; j<=i; j++){
//             printf("%d " ,j);

//         }
//         printf("\n");

//     }
// }