#include <stdio.h>
int main(){
    int n,i,num,low,mid,high,pos;
    printf("Enter Number of Elements:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("Enter Values:");
        scanf("%d",&a[i]);
    }
    printf("Enter Number to insert:");
    scanf("%d",&num);
    low=0;
    high=n-1;
    pos=n;
    while(low<=high){
        mid=(high+low)/2;
        if(a[mid]>=num){
            pos=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    printf("Insert %d at %d",num,pos);
    return 0;
}