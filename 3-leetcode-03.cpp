#include<stdio.h>
#include<stdlib.h>
void rotate(int** array, int matrixSize, int* matrixColSize) {
    int rows=matrixSize ;
    int cols=matrixColSize[0];
	// rotating 
	for (int i=0;i<rows;i++){
		for(int j=i+1;j<cols;j++){
		int temp=array[i][j];
		 	array[i][j]=array[j][i];
		 	array[j][i]=temp;
		}
		
	}
	for(int i=0; i<rows;i++) {
        for (int j=0, k=cols-1; j<k;j++, k--) {
            int temp=array[i][j];
            array[i][j]=array[i][k];
            array[i][k]=temp;
        }
    }
}
int main(){
	int rows, cols;
	printf("Enter the number of rows and columns: ");
	scanf("%d %d",&rows,&cols);
	if (rows != cols) {
    printf("Error: In-place rotation is only possible for square matrices.\n");
    return 0;
	}
	
	int** array=(int**)malloc(rows*sizeof(int*));
    for (int i=0; i<rows; i++){
        array[i]=(int*)malloc(cols*sizeof(int));
    }
    
	printf("Enter the elements of array: ");
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			scanf("%d",&array[i][j]);
		}
	}	
	
	system("cls");
	
	printf("The inputted array is:\n");
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			printf("%d ",array[i][j]);
		}
		printf("\n");
	}
	
	rotate(array, rows,&cols);
	printf("\nAfter rotating the array 90 degree\n");
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			printf("%d ",array[i][j]);
		}
		printf("\n");
	}
	return 0;
}
