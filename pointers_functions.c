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

int num_arr[]={2,7,9,19,32,65,87,91,3,2,4,55,7,11,1,9,10,10};
int arr_len=sizeof(num_arr)/sizeof(num_arr[0]);
int a =17,b=19;
int max=0,min=0;
printf("Value without any swap: a=%d and b=%d \n",a,b);
swap_wrong(a,b);
printf("Value after performing swap_wrong: a=%d and b=%d \n",a,b);
swap(&a,&b);
printf("Value after performing pointer swap: a=%d and b=%d \n",a,b);

if(min_max(num_arr,arr_len,&min,&max)==-1)
{
    printf("An error occured as the data array is empty ");
}
else{
    min_max(num_arr,arr_len,&min,&max);
}
printf("Min=%d and Max =%d \n",min,max);
return 0;

}