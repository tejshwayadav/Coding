#include<stdio.h>
int main(){
   int arr[5],i,n,item,newValue;
   printf("Enter size: ");
   scanf("%d",&n);
   printf("Enter elements: ");
   for(i=0;i<n;i++){
      scanf("%d",&arr[i]);
   }
   printf("What item are you looking for?");
   scanf("%d",&item);
   printf("Enter new value: ");
   scanf("%d",&newValue);
   for(i=0;i<n;i++){
      if(arr[i]==item){
         arr[i]=newValue;
      }
   }
   printf("Updated array: ");
   for(i=0;i<n;i++){
      printf("%d ",arr[i]);
   }
   return 0;
}