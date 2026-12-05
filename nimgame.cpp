#include<iostream>
using namespace std;
int main(){
int numpile,flag[1000];
cout<<"Enter number of piles(<1000) then flags in each pile:"<<endl;
cin>>numpile;
cin>>flag[0];
int x=flag[0];
for(int i=1;i<numpile;i++){
        cin>>flag[i];
        x=x^flag[i];
        }
if(x==0){cout<<"Player 2 wins";}
else{cout<<"Player 1 wins";}
return 0;
}
