#include <stdio.h>
int main(){
    int i,n,num,mid,high,low,ub;
    printf("Enter Number of elements:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("Enter Values:");
        scanf("%d",&a[i]);
    }
    printf("Enter a number:");
    scanf("%d",&num);
    low=0;
    high=n-1;
    ub=n;
    while(low<=high){
        mid=(high+low)/2;
        if(a[mid]>num){
            ub=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    if(ub==n){
        printf("Upper Bound does not exist.");
    }
    else{
        printf("Upper bound of %d is %d",num,ub);
    }
    return 0;
}