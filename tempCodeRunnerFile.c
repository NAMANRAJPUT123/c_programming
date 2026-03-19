int main(){
    int row1,col1,row2,col2;
    printf("Enter the number of rows: ");
    scanf("%d",&row1);
    printf("Enter the number of columns: ");    
    scanf("%d",&col1);
    printf("Enter the number of rows: ");
    scanf("%d",&row2);
    printf("Enter the number of columns: ");    
    scanf("%d",&col2);
    if(col1!=row2){
        printf("Matrix multiplication is not possible.\n");
        return 0;
    }
    else{
    int arr2[row2][col2];
    int arr1[row1][col1];
    printf("Enter elements of the matrix1:\n");
    for(int i=0; i<row1; i++){
        for(int j=0; j<col1; j++){
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("Enter elements of the matrix2:\n");
    for(int i=0; i<row2; i++){
        for(int j=0; j<col2; j++){
            scanf("%d",&arr2[i][j]);
        }
    }
    int arr3[row1][col2]=0;
    for(int k=0;k<row1;k++){
        for(int l=0;l<col2;l++){
            for(int m=0;m<col1;m++){
                arr3[k][l]+=arr1[k][m]*arr2[m][l];
            }
        }
    }
    for(int m=0;m<row1;m++){
        for(int n=0;n<col2;n++){
            printf("%d ",arr3[m][n]);
        }
        printf("\n");
    }
    return 0;
}
}
