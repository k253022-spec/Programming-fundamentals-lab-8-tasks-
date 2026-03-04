#include<stdio.h>

int main(){
    int a[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0;

    printf("Enter elements of 3x3x3 array");

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                scanf("%d",&a[i][j][k]);
            }
        }
    }

    for(i=0;i<3;i++){
        layerSum = 0;
        printf("\nLayer %d", i+1);

        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                printf("%d ",a[i][j][k]);
                layerSum += a[i][j][k];
                totalSum += a[i][j][k];
            }
        
        }

        printf("Layer %d Total = %d", i+1, layerSum);
    }

    printf("Overall Total = %d", totalSum);

    return 0;
}