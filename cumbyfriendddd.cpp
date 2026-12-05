#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];
for(int i=0;i<numtest;i++){
        int hiding,detector;
        cin>>hiding>>detector;
        int* space = new int[2*detector];
        int mini,maxi,sep=0;
        for(int j=0;j<2*detector;j++){
                cin>>space[j];
                if(j==0){
                        mini=space[0];
                        maxi=space[0];
                        }
                mini=min(mini,space[j]);
                maxi=max(maxi,space[j]);
                }
        int* freq = new int[maxi-mini+1];
        for(int j=0;j<=(maxi-mini);j++){
                freq[j]=0;
                }
        for(int j=0;j<2*detector;j++){
                freq[space[j]-mini]++;
                }
        for(int j=0;j<=(maxi-mini);j++){
                if(freq[j]!=0) sep++;
                }
        if(mini!=1) sep++;
        if(maxi!=hiding) sep++;
        ans[i]=hiding-sep;
        int* left = new int[ans[i]];
        int prev=1,curr=0;
        for(int j=0;j<=maxi-mini;j++){
                if(freq[j]!=0){
                        prev++;
                        while(prev<(j+mini)){
                                left[curr]=prev;
                                curr++;
                                prev++;
                                }
                        }
                }
        cout<<ans[i]<<endl;
        for(int j=0;j<ans[i];j++){
                cout<<left[j]<<" "<<left[j]<<endl;
                }
        }
return 0;
}
