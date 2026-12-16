#include<iostream>
#include<cmath>
using namespace std;
int main(){
int test,answer[500];
cin>>test;
for(int i=0;i<test;i++){
        int n,k;
        cin>>n>>k;
        answer[i]=pow(2,n-k+1)+2*(k-1);
        }
for(int i=0;i<test;i++){
cout<<answer[i]<<endl;
}

}
