#include<stdio.h>

struct Demo 
{
    int i;
    float f;
};

struct hello
{
    int no;
    float marks;
    struct Demo dobj; /// Nested
};
int main()
{
    printf("Size of Hello Structure is: %d\n",sizeof(Structure Hello));

   


    return 0;

}