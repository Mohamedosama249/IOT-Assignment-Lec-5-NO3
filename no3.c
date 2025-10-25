#include<stdio.h>
int index_num(int arr[] , int size , int num);
int main(){
    int size = 5; 
    int arr[] = {2 , 2 , 3 , 3 ,3};
    int num;
    printf("enter a number : ");
    scanf("%d",&num);
    int x = index_num(arr ,size ,num);
    if (x != -1){
        printf("The index is %d\n", x);
    }else{
        printf("Number not found in the array.\n");
    }
    return 0;
}
int index_num(int arr[] , int size , int num){
    int i;
    for(i = size-1 ; i >= 0 ; i--){
        if(num == arr[i]){
            return i;
        }
    }
return -1;
}