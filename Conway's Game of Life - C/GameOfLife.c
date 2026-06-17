#include <stdio.h>
#include <dirent.h>

#define X (4)
#define Y (4)


void matrixfile() {
    struct dirent *entry;
    DIR *dp;

    dp = opendir(".//matrices");

    while ((entry = readdir(dp))){
        puts(entry->d_name);
    }

    closedir(dp);


    /*char filename[] = ;
    fptr = fopen(filename,);*/
}

void printMatrix(int matrix[X][Y]) {
    for(int i = 0; i < X; i++) {
        for (int j =0; j < Y; j++){
            printf("%d ", matrix[i][j]);
	}
	printf("\n");
    }
}

int mod(int x,int m){
    if(x >= 0 && x <= (m-1)){
        return x;
    } else if(x >= m){
        return (x-m);
    } else {
        return (x+m);
    }
}

int game(int matrix[X][Y]) {
    int newMatrix[X][Y] = {{0}};

    for(int i = 0; i < X; i++){
        for(int j = 0; j < Y; j++){
	    int n = 0-matrix[i][j]; //neighbor count
            for(int k = (i-1); k < (i+2); k++){
	        for(int l = (j-1); l < (j+2); l++){
	            n += matrix[mod(k,X)][mod(l,Y)];
	        }
	    }

	    newMatrix[i][j] = n;
        }
    }

    return 0;
}

void main() {
    int matrix[X][Y] = {{0,0,1,0},{1,1,0,0},{0,0,1,1},{0,1,0,1}};

    printMatrix(matrix);
    printf("\n"); 
    game(matrix);

    matrixfile();

}
