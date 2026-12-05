#include<iostream>
#include<algorithm>
using namespace std;

int main(){
int numtest;
cin>>numtest;
unsigned long long int* ans = new unsigned long long int[numtest];

for(int i=0;i<numtest;i++){
        int numjuice,numglass,pointglass;
        cin>>numjuice>>numglass>>pointglass;
        int* point = new int[numjuice];
        for(int j=0;j<numjuice;j++){
                cin>>point[j];
                }
        sort(point,point+numjuice);
        unsigned long long int curr=0;
        ans[i]=0;
        bool drink=0;
        for(int k=1;k<=numjuice;k++){
                if(drink){
                        ans[i]+=point[k-1];
                        continue;
                        }
                curr+=point[k-1];
                if(k%numglass==0){
                        if(curr>pointglass){
                                drink=1;
                                ans[i]+=curr;
                                curr=0;
                                continue;
                                }
                        ans[i]+=pointglass;
                        curr=0;
                        } 
                }
        ans[i]+=curr;
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
}
