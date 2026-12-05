#include<iostream>
using namespace std;
int main(){
int numstation;
cin>>numstation;
int* gas= new int[numstation];
int* fuel= new int[numstation];
long long int sumgas=0,sumfuel=0;
for(int i=0;i<numstation;i++){
        cin>>gas[i];
        sumgas+=gas[i];
        }
for(int i=0;i<numstation;i++){
        cin>>fuel[i];
        sumfuel+=fuel[i];
        }
if(sumgas<sumfuel){
        cout<<"-1";
        return 0;
        }
int ans=0,sum=0;
for(int i=0;i<numstation;i++){
        if(sum<0) {
                ans=i;
                sum=0;
                }
        sum+=(gas[i]-fuel[i]);
        }
cout<<ans;
return 0;
}
