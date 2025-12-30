#include<stdio.h>
void myprint_modify()
{
    printf("U202215494\n");
}
void (*myprint)()=myprint_modify;