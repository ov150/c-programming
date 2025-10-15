#include"stdio.h"
int main(){

    // * * *
    // * * *
    // * * *

    // a11  a12
    // a21  a22 


    // b11  b12 
    // b21  b22 


    // a11 * b11 + a12 * b21             // a11 * b12 + a12 * b22
    // a21 * b11 + a22 * b21             // a21 * b12 + a22 * b22








    int matrix1[3][3];
    int matrix2[3][3];
    int multiplication[3][3];
    int i, j, k;
    // int transpose[10][10];
    printf("Enter your first matrix : ");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &matrix1[i][j]);
        }
    }


    printf("Enter your second matrix : ");
    for(int i = 0; i <3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &matrix2[i][j]);
        }
    }



    //logic part of multiplication of two matrix


    // i = 1 

    // i =1, j= 1, k =1;
    // i =1, j= 1, k =2;
    // i =1, j= 1, k =3;
    // i =1, j= 2, k =1;
    // i =1, j= 2, k =2;
    // i =1, j= 2, k =3;
    // i =1, j= 3, k =1;
    // i =1, j= 3, k =2;
    // i =1, j= 3, k =3;

   // i = 2 

    // i =2, j= 1, k =1;
    // i =2, j= 1, k =2;
    // i =2, j= 1, k =3;
    // i =2, j= 2, k =1;
    // i =2, j= 2, k =2;
    // i =2, j= 2, k =3;
    // i =2, j= 3, k =1;
    // i =2, j= 3, k =2;
    // i =2, j= 3, k =3;


    // i = 3 

    // i =3, j= 1, k =1;
    // i =3, j= 1, k =2;
    // i =3, j= 1, k =3;
    // i =3, j= 2, k =1;
    // i =3, j= 2, k =2;
    // i =3, j= 2, k =3;
    // i =3, j= 3, k =1;
    // i =3, j= 3, k =2;
    // i =3, j= 3, k =3;






    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){

            multiplication[i][j] = 0;
            for(int k = 0; k < 3; k++){
                multiplication[i][j] += matrix1[i][k] * matrix2[k][j];
            }







            // matrix1[i][j]+ matrix2[i][j]
            // matrix1[i][j] - matrix2[i][j]
            // multiplication[i][j] = 0;
            // for(int k = 0; k < 3; k++){
            //     multiplication[i][j] += matrix1[i][k] * matrix2[k][j];
            // }
        }
    } 


    printf("Multiplication of matrixs: \n");

    for(int i = 0; i <3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d     ", multiplication[i][j]);
        }
        printf("\n");
    }

    // printf("%ls", multiplication);

    // for(int i =0; i < 3; i++){
    //     for(int j = 0; j < 3; j++){
    //         transpose[j][i] = matrix1[i][j];
    //     }
    // }

    // printf("your transpose matrix : ");


    // for(int i = 0; i < 3; i++){
    //     for(int j = 0; j < 3; j++){
    //         printf("%d", transpose[i][j]);
    //     }
    // }


    





    // printf("matrix add: \n");
    // for(int i=0;i<3;i++){
    // for(int j=0;j<3;j++){
    // printf("%d", matrix1[i][j] + matrix2[i][j]);
    // }



    // printf("\n");

}