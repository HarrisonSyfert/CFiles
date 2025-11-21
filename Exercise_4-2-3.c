#include <stdio.h> 

int main(){
    
float array[5];
int sum=0;

for (int i=0;i<5;i++) {
    printf("Enter a number: ");
    scanf("%f",&array[i]);
}

    for(int i=0;i<5;i++) {
        
        sum= sum+array[i];
    }
    printf("The sum of the array is: %d",sum);

    
}
