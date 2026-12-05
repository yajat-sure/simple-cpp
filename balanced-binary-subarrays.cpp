#include<iostream>
using namespace std;
int main(){
int length;
cin>>length;
int* array= new int[length];
int sum=0,ans=0;
int* freq= new int[2*length+1];
for(int i=0;i<2*length+1;i++){
freq[i]=-1;
}
freq[length]=0;
for(int i=0;i<length;i++){
        cin>>array[i];
        sum+=array[i];
        if(array[i]==0) sum--;
        freq[sum+length]++;
        ans+=freq[sum+length];
        }
cout<<ans;
return 0;
}
