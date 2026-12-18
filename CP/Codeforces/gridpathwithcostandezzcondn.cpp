#include<bits/stdc++.h>
using namespace std;

int main(){
    int numtest;
    cin>>numtest;
    vector<long long int> ans(numtest);

    for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        vector<int> oddCost((n-n/2));
        vector<int> evenCost(n/2);
        
        vector<long long int> oddtillK((n-n/2)),eventillK(n/2),minOddK((n-n/2)),minEvenK(n/2);
        
        for(int j=0;j<n/2;j++){
            cin>>oddCost[j]>>evenCost[j];
            if(j == 0){
                oddtillK[0]=oddCost[0];
                eventillK[0]=evenCost[0];
                minOddK[0]=oddCost[0];
                minEvenK[0]=evenCost[0];
                continue;
                }
            minOddK[j]=min<long long>(oddCost[j],minOddK[j-1]);
            minEvenK[j]=min<long long>(evenCost[j],minEvenK[j-1]);
            oddtillK[j]=oddtillK[j-1]+1LL*oddCost[j];
            eventillK[j]=eventillK[j-1]+1LL*evenCost[j];
            }
        
        if(n % 2 == 1){
            cin>>oddCost[(n/2)];
            minOddK[(n/2)]=min<long long>(minOddK[n/2-1],oddCost[(n/2)]);
            oddtillK[(n/2)]=oddtillK[n/2-1]+1LL*oddCost[(n/2)];
            }
        ans[i]=1LL*oddCost[0]*n+1LL*evenCost[0]*n;
        
        for(int j=0;j<n/2;j++){
            long long int poss1=oddtillK[j]+1LL*minOddK[j]*(n-j-1)+eventillK[j]+1LL*minEvenK[j]*(n-j-1),poss2;
            if(j == n/2-1 && n % 2 == 0) poss2=ans[i];
            else poss2=oddtillK[j+1]+1LL*minOddK[j+1]*(n-j-2)+eventillK[j]+1LL*minEvenK[j]*(n-j-1);
            ans[i]=min(ans[i],poss1);
            ans[i]=min(ans[i],poss2);

            }

        }
    
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }

    }
