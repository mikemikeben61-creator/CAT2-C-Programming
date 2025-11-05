/*
NAME: NZISA MICHAEL MUSYOKA
REG NO: CT100/G/26226/25
DESCRIPTION:A program to declare and initializa a 2D array named scores with 2 rows and 2 columns using a nested for loop.
DATE: 5/11/2025
*/
#include <stdio.h>
#define ROWS 2
#define COLOMUNS 4
int main(){
 int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", scores[i][j]);
            printf("\t");
        }
        printf("\n");
    }

    return 0;
}

  
    
        
    



