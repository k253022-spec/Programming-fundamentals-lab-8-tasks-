#include<stdio.h>

int main(){
    int a[5][5], b[5][5];
    int i, j, n, m;
    int square = 0, zero = 1, identity = 1, diagonal = 1, scalar = 1;
    int upper = 1, lower = 1, symmetric = 1, skew = 1;
    int row = 0, column = 0;
    int equal = 1;
    int det = 0;

    printf("Enter rows and columns (max 5):");
    scanf("%d %d", &n, &m);

    printf("Enter matrix elements");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }

    if(n==m) square = 1;

    if(n==1) row = 1;
    if(m==1) column = 1;

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(a[i][j] != 0) zero = 0;

            if(i!=j && a[i][j]!=0) diagonal = 0;

            if(i!=j && a[i][j]!=0) scalar = 0;

            if(i<j && a[i][j]!=0) lower = 0;

            if(i>j && a[i][j]!=0) upper = 0;
        }
    }

    if(square){
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                if(i==j && a[i][j]!=1) identity = 0;
                if(i!=j && a[i][j]!=0) identity = 0;
            }
        }

        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                if(a[i][j] != a[j][i]) symmetric = 0;
                if(a[i][j] != -a[j][i]) skew = 0;
            }
        }

        int value = a[0][0];
        for(i=0;i<n;i++){
            if(a[i][i] != value) scalar = 0;
        }

        if(n==2){
            det = a[0][0]*a[1][1] - a[0][1]*a[1][0];
        }
        else if(n==3){
            det = a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
                - a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])
                + a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
        }
    }

    printf("\nSquare Matrix: %s\n", square?"Yes":"No");
    printf("Rectangular Matrix: %s\n", (!square)?"Yes":"No");
    printf("Zero Matrix: %s\n", zero?"Yes":"No");
    printf("Identity Matrix: %s\n", identity?"Yes":"No");
    printf("Diagonal Matrix: %s\n", diagonal?"Yes":"No");
    printf("Scalar Matrix: %s\n", scalar?"Yes":"No");
    printf("Upper Triangular Matrix: %s\n", upper?"Yes":"No");
    printf("Lower Triangular Matrix: %s\n", lower?"Yes":"No");
    printf("Symmetric Matrix: %s\n", symmetric?"Yes":"No");
    printf("Skew-Symmetric Matrix: %s\n", skew?"Yes":"No");

    if(square){
        if(det==0) printf("Singular Matrix\n");
        else printf("Non-Singular Matrix\n");
    }

    printf("Row Matrix: %s\n", row?"Yes":"No");
    printf("Column Matrix: %s\n", column?"Yes":"No");
    printf("Null Matrix: %s\n", zero?"Yes":"No");

    printf("\nTo check Equal Matrix enter another matrix:\n");

    if(n<=5 && m<=5){
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                scanf("%d",&b[i][j]);
                if(a[i][j]!=b[i][j]) equal=0;
            }
        }

        printf("Equal Matrix: %s\n", equal?"Yes":"No");
    }

    return 0;
}