#include<iostream>
#include<string>
using namespace std;
int main(){
int numtest;
cin>>numtest;
string answer[1000];
for(int i=0;i<numtest;i++){
        int n,k;
        cin>>n>>k;
        if(k>n-2){answer[i]="-1";}
        else{
                answer[i]="";
                answer[i].reserve(n);
                int num0=n/2,num1;
                num1=n-num0;
                for(int j=0;j<num1+(n-2-k)/2-(n-2-k);j++){answer[i].push_back('1');}
                for(int j=0;j<num0-(n-2-k)/2;j++){answer[i].push_back('0');}
                for(int j=0;j<n-2-k;j++){
                        if(j%2==0){answer[i].push_back('1');}
                        else{answer[i].push_back('0');}
                        }
                }
        }
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
}
