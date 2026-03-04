#include<stdio.h>

int main(){
    int a[3][3][3];
    int i, j, k;
    int same12 = 1, same13 = 1, same23 = 1;

    printf("Enter elements of 3x3x3 array");

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                scanf("%d",&a[i][j][k]);
            }
        }
    }

    for(i=0;i<3;i++){
        printf("Layer %d", i+1);
        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                printf("%d ", a[i][j][k]);
            }
        }
    }

    for(j=0;j<3;j++){
        for(k=0;k<3;k++){
            if(a[0][j][k] != a[1][j][k])
                same12 = 0;
            if(a[0][j][k] != a[2][j][k])
                same13 = 0;
            if(a[1][j][k] != a[2][j][k])
                same23 = 0;
        }
    }

    printf("Layer 1 and Layer 2: %s", same12 ? "Identical" : "Distinct");
    printf("Layer 1 and Layer 3: %s", same13 ? "Identical" : "Distinct");
    printf("Layer 2 and Layer 3: %s", same23 ? "Identical" : "Distinct");

    if(same12 && same13)
        printf("All three layers are identical\n");
    else
        printf("All three layers are not identical\n");

    return 0;
}