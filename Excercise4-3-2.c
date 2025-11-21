#include <stdio.h> 
#include <string.h>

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

void volume(struct box b, struct box c){
    if(b.height * b.width * b.depth > c.height * c.width * c.depth){
        b.x=0;
        b.y=0;
        b.z=0;
        strcpy(b.color,"green");
        printf("The volume of box1 is greater than box2\n");
        printf("Height: %d\n", b.height);
        printf("Width: %d\n", b.width);
        printf("Depth: %d\n", b.depth);
        printf("Color: %s\n", b.color);
        printf("X: %.2f\n", b.x);
        printf("Y: %.2f\n", b.y);
        printf("Z: %.2f\n", b.z);
    }
    if(c.height * c.width * c.depth >= b.height * b.width * b.depth){
        c.x=0;
        c.y=0;
        c.z=0;
        strcpy(c.color,"green");;  
        printf("The volume of box2 is greater than or equal tobox1\n");
        printf("Height: %d\n", c.height);
        printf("Width: %d\n", c.width);
        printf("Depth: %d\n", c.depth);
        printf("Color: %s\n", c.color);
        printf("X: %.2f\n", c.x);
        printf("Y: %.2f\n", c.y);
        printf("Z: %.2f\n", c.z);
    }
}


int main(){
    struct box box1 = {3, "red", 3, 2, 5, 10.21, 20.62, 35.72};
    struct box box2 = {4, "blue", 4, 3, 6, 15.21, 25.62, 40.72};
    volume(box1, box2);

    
  return 0;

}
