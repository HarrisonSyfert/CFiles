#include <stdio.h> 

float cube_volume(float side);
// INSERT PROTOTYPE HERE

float sum;

int main(void) 
{ 
    float volume = cube_volume(4); 
    printf("Sum=%f\n", sum); 
    printf("Volume=%f\n", volume); 
} 
// INSERT FUNCTION HERE
float cube_volume(float side)
{
  sum=12*side;
  return side*side*side;
}