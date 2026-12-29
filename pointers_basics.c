#include<stdio.h>

int main(){
    int a=19;
    int* a_ptr=&a;
    printf("Value of a is %d and Address of a  is %p \n",a,(void *)a_ptr);
    *a_ptr=25;
    printf("Value of a is %d and Address of a  is %p \n",a,(void *)a_ptr);
    return 0;

}