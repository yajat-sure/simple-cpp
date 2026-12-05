#include<iostream>
using namespace std;
int sumsquare(int n){
int ans=0,first=n%10,m=n/10;
if(n==0) return 0;
ans=first*first+sumsquare(m);
return ans;
}
int main(){
int test,answer[1000];
cin>>test;
for(int i=0;i<test;i++){
        answer[i]=0;
        int numlight,light[1000];
        cin>>numlight;
        for(int j=0;j<numlight;j++){cin>>light[j];}
        for(int j=1;j<numlight;j++){
        for(int k=0;k<j;k++){
        bool tune=false;
        int lightj=light[j],lightk=light[k];
        for(int day=0;day<28 && tune==false;day++){
                if(lightj==lightk){tune=true;answer[i]++;break;}
                lightj=sumsquare(lightj);
                lightk=sumsquare(lightk);
                }
        }
        }
        }
for(int i=0;i<test;i++){
cout<<answer[i]<<endl;
}
return 0;
}
