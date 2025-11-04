#include<stdio.h>
int main()
{
    int a[col][rol],b[col][rol],c[col][rol];
    printf("Enter the size of cloumn:");
    scanf("%d",&col);
    printf("Enter the size of rows:");
    scanf("&d",&rol);
    printf("Enter the numbers of A marix:")
    for(int i=0;i<col;i++){
        for(int j=0;j<rol;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the numbers of B matrix:");
    for(int i=0;i<col;i++){
        for(int j=0;j<row;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(inti=0;i<row;i++){
        for(int j=0;j<col;j++){
            for(int  k=0;k<col;k++){
                c[i][j]+=a[i][k]*b[i][k];
            }
        }
    }
    printf("The maultiplication of A & B martix:");
    for(int i=0;i<col;i++){
        for(int j=0;j<rol;j++){
            printf("%d",c[i][j]);
        }
        printf("\n");
    }
}