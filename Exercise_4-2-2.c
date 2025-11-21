#include <stdio.h> 
//QUESTION 2
//3
//903
//

int main(){

    
    int array[12];
    int sum=0;
    
    for(int i = 0; i < 12; i++){
        array[i] = 0;
    }
    array[0]=1;
    array[2]=3;
    array[6]=7;

    for(int i = 0; i < 12; i++){
        printf("%d ", array[i]);
    }

    for(int i = 0; i < 12; i++){
        sum += array[i];
    }
    printf("\n%d", sum);
    return 0;
    
}
