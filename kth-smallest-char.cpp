#include<iostream>
using namespace std;
void sorting_int_char(int arr[],int length){
        int num[26];
        for(int i=0;i<26;i++){
                num[i]=0;
                }
        for(int i=0;i<length;i++){
                num[arr[i]]++;
                }
        int ans=num[0],index=0;
        for(int i=0;i<length;i++){
                if(i<ans) arr[i]=index;
                else{
                        index++;
                        ans=ans+num[index];
                        i--;
                        }
                }
        }
int main(){
int length;
cin>>length;
int*arr =new int[length];
char*line =new char[length];
for(int i=0;i<length;i++){
        cin>>line[i];
        arr[i]=line[i]-97;
        }
sorting_int_char(arr,length);
int index;
cin>>index;
char ans=arr[index-1]+97;
cout<<ans;
return 0;
}
