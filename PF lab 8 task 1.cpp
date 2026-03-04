#include<stdio.h>

int main(){
    int a[3][3], transpose[3][3], cofactor[3][3], adjoint[3][3];
    int i, j;
    int det;

    printf("Enter elements of 3x3 matrix: \n");

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &a[i][j]);
        }
    }

    printf("Original Matrix:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", a[i][j]);
        }
    }

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            transpose[j][i] = a[i][j];
        }
    }

    printf("\nTranspose Matrix:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", transpose[i][j]);
        }
    }

    det = a[0][0]*(a[1][1]*a[2][2] - a[1][2]*a[2][1])
        - a[0][1]*(a[1][0]*a[2][2] - a[1][2]*a[2][0])
        + a[0][2]*(a[1][0]*a[2][1] - a[1][1]*a[2][0]);

    printf("Determinant = %d\n", det);

    cofactor[0][0] =  (a[1][1]*a[2][2] - a[1][2]*a[2][1]);
    cofactor[0][1] = -(a[1][0]*a[2][2] - a[1][2]*a[2][0]);
    cofactor[0][2] =  (a[1][0]*a[2][1] - a[1][1]*a[2][0]);

    cofactor[1][0] = -(a[0][1]*a[2][2] - a[0][2]*a[2][1]);
    cofactor[1][1] =  (a[0][0]*a[2][2] - a[0][2]*a[2][0]);
    cofactor[1][2] = -(a[0][0]*a[2][1] - a[0][1]*a[2][0]);

    cofactor[2][0] =  (a[0][1]*a[1][2] - a[0][2]*a[1][1]);
    cofactor[2][1] = -(a[0][0]*a[1][2] - a[0][2]*a[1][0]);
    cofactor[2][2] =  (a[0][0]*a[1][1] - a[0][1]*a[1][0]);

    printf("Cofactor Matrix:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", cofactor[i][j]);
        }
        
    }

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            adjoint[j][i] = cofactor[i][j];
        }
    }

    printf("Adjoint Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", adjoint[i][j]);
        }
    }

    if(det == 0){
        printf("Inverse does not exist\n");
    } else {
        printf("Inverse Matrix:\n");
        for(i = 0; i < 3; i++){
            for(j = 0; j < 3; j++){
                printf("%f ", (float)adjoint[i][j] / det);
            }
        }
    }

    return 0;
}