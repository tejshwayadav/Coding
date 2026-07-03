#include<stdio.h>
int main(){
   int arr[5]={10,20,30,40,50};
   int low=0,high=4,mid,item=40;
   while(low<=high){
      mid=(low+high)/2;
      if(arr[mid]==item){
         printf("Element found");
         break;
      }
      else if(item<arr[mid]){
         high=mid-1;
      }
      else{
         low=mid+1;
      }
   }
   return 0;
}