#include<stdio.h>
void swap_wrong(int x, int y);

void swap_wrong(int x, int y){
    int temp=x;
    x=y;
    y=temp;
}

void swap(int *x, int *y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}


int min_max(const int *data, int len, int *min, int *max){
printf("in min_max: %d\n", (int)sizeof(data));    // first line of min_max
if(data==NULL || min==NULL|| max==NULL || len<=0 ){
    return -1;
}

*min=*data;
*max=*data;


for(int i=1;i<len;i++){
   
    if(*(data+i)<*min){
        *min=*(data+i);
    }
     if(*(data+i)>*max){
        *max=*(data+i);
    }
    

}
return 0;
}

int main(){

int num_arr[]={2,9,17,21,32,65,4,3,2,7,98,89,65,37,66,72,16};
int arr_len=sizeof(num_arr)/sizeof(num_arr[0]);
printf("in main: %d\n", (int)sizeof(num_arr));    // in main
int a =17,b=19;
int max=0,min=0;
printf("Value without any swap: a=%d and b=%d \n",a,b);
swap_wrong(a,b);
printf("Value after performing swap_wrong: a=%d and b=%d \n",a,b);
swap(&a,&b);
printf("Value after performing pointer swap: a=%d and b=%d \n",a,b);
int return_value=min_max(num_arr,arr_len,&min,&max);
if(return_value==-1)
{
    printf("Invalid input to min_max\n");
}
else{
printf("Min=%d and Max =%d \n",min,max);
}

return 0;

}