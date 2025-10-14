#include"stdio.h"
int main(){

    // * * *
    // * * *
    // * * *

    int matrix1[3][3];
    int matrix2[3][3];
    int multiplication[3][3];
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
    printf("Multiplication of matrixs: ");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            // matrix1[i][j]+ matrix2[i][j]
            // matrix1[i][j] - matrix2[i][j]
            multiplication[i][j] = 0;
            for(int k = 0; k < 3; k++){
                multiplication[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    } 

    for(int i = 0; i <3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d", multiplication[i][j]);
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