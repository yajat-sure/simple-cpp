#include<iostream>
using namespace std;
int output(int input[],int kernel[],int startindex,int size_kernel){
int ans=0;
for(int i=startindex;i<startindex+size_kernel;i++){
        ans+=(input[i]*kernel[i-startindex]);
        }
return ans;
}
int main(){
int size_input,size_kernel;
cin>>size_input>>size_kernel;
int* input= new int[size_input];
int* kernel= new int[size_kernel];
for(int i=0;i<size_input;i++){
        cin>>input[i];
        }
for(int i=0;i<size_kernel;i++){
        cin>>kernel[i];
        }
int outputs;
for(int i=0;i<=size_input-size_kernel;i++){
        outputs=output(input,kernel,i,size_kernel);
        cout<<outputs<<" ";
        }
return 0;
}
