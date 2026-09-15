#include <stdio.h>
int main(){
    int n,i,num,mid,low,high,lb;
    printf("Enter Number of Elements:");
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
    while(low<=high){
        mid=(high+low)/2;
        if(a[mid]>=num){
            lb=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    printf("Lower Bound Of %d is %d",num,lb);
    return 0;
}