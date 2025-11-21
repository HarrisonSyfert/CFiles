#include <stdio.h> 

//ID 801027866

struct box {
int itemnum;
char color[20];
int height;
int width;
int depth;
float x;
float y;
float z;};


int main(){
    struct box box1 = {3, "red", 3, 2, 5, 10.21, 20.62, 35.72};


  printf("Itemnumber: %d\n", box1.itemnum);
  printf("Color: %s\n", box1.color);
  printf("Height: %d\n", box1.height);
  printf("Width: %d\n", box1.width);
  printf("Depth: %d\n", box1.depth);
  printf("X: %.2f\n", box1.x);
  printf("Y: %.2f\n", box1.y);
  printf("Z: %.2f\n", box1.z);
  return 0;

}
