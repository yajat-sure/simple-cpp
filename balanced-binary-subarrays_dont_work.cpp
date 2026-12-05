#include<iostream>
using namespace std;

void convert_array_from_start(int arr[],int& length){
        for(int i=0;i<length-1;i+=2){
                if(arr[i]==arr[i+1]) arr[i/2]=arr[i];
                else if(arr[i]==2) arr[i/2]=arr[i+1];
                else if(arr[i+1]==2) arr[i/2]=arr[i];
                else arr[i/2]=2;
                }
        length=length/2;
        }
int countTwo(int arr[],int length){
int numTwo=0,continuous=0;
for(int i=0;i<length;i++){
        if(arr[i]==2){
                continuous++;
                numTwo++;
                if(continuous!=1){
                        numTwo+=continuous/2;
                        if(continuous%2==0) numTwo--;
                        }
                }
        else continuous=0;
        }
return numTwo;
}
int count_balanced_start(int arr[],int length){
int ans=0;
while(length>0){
        convert_array_from_start(arr,length);
        ans+=countTwo(arr,length);
        }
return ans;
}
int count_balanced_first(int arr[],int length){
for(int i=1;i<length;i++){
        arr[i-1]=arr[i];
        }
length--;
return count_balanced_start(arr,length);
}
int main(){
int length;
cin>>length;
int* array= new int[length];
int* copyarray= new int[length];
for(int i=0;i<length;i++){
        cin>>array[i];
        copyarray[i]=array[i];
        }
int ans=count_balanced_first(array,length)+count_balanced_start(copyarray,length);
cout<<ans;
return 0;
}
