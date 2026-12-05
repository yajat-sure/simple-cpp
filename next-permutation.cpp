#include<iostream>
using namespace std;
void print_array(int arr[],int length){
for(int i=0;i<length;i++){
        cout<<arr[i]<<" ";
        }
}
void print_opp_array(int arr[],int length){
for(int i=1;i<=length;i++){
        cout<<arr[length-i]<<" ";
        }
}
int length_inc_seq(int arr[],int j){
int ans=1;
while(j>=0 && arr[j]>arr[j-1]){
        j--;
        ans++;
        }
return ans;
}
void swapp(int arr[],int i,int j){
int c=arr[i],d=arr[j];
arr[i]=d;
arr[j]=c;
}
void mountain(int arr[],int firstindex,int lastindex){
if(firstindex==lastindex) return;
if(arr[firstindex]<arr[lastindex]) mountain(arr,firstindex+1,lastindex);
else{
        for(int i=lastindex;i>firstindex;i--){
        swapp(arr,i,i-1);
        }
        mountain(arr,firstindex+1,lastindex);
        }
}
void swap_greater(int arr[],int base,int index,int size){
int j=index+1;
while(arr[j]<=base){
        j++;
        }
swapp(arr,index,j);
for(int k=j;k>index+1;k--){
swapp(arr,k,k-1);
}
}
void change_arr(int arr[],int length,bool& isBig,int size){
while(length>=2){
        if(arr[length-1]<=arr[length-2]){
                length--;
                continue;
                }
        isBig=false;
        int c=arr[length-2];
        mountain(arr,length-2,size-1);
        swap_greater(arr,c,length-2,size);
        break;
        }
}
int main(){
int length;
cin>>length;
int* arr=new int[length];
for(int i=0;i<length;i++){
        cin>>arr[i];
        }
bool isBig=true;
change_arr(arr,length,isBig,length);
if(!isBig) print_array(arr,length);
else print_opp_array(arr,length);
return 0;
}
