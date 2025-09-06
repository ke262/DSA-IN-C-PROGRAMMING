#include<stdio.h>
int binary(int* a, int i, int num)
{
    int low=0, mid, high=i-1;
    while(low<=high)
    {
        mid = (low+high)/2;
        if(a[mid]==num)
        {
            return mid;
        }
        else if(a[mid]<num)
        low= mid+1;
        else
        high=mid - 1;
    }
    return -1;
}
int main()
{
    int num, x;
    int a[]={3,4,5,6,7,12,34,66,77,87};
    int size = sizeof(a)/sizeof(int);
    printf("Enter the no. you want to search\n");
    scanf("%d",&num);
    x=binary(a,size,num);
    if(x==-1)
    printf("%d not exist", num);
    else
    printf("%d is present at index %d", num,x);
}
