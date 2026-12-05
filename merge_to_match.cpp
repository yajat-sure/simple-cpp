#include<iostream>
#include<algorithm>
using namespace std;
int main(){
int numtest;
cin>>numtest;
int lengtha[10000], lengthb[10000];
string answer[10000];
for(int i=0;i<numtest;i++){
        cin>>lengtha[i]>>lengthb[i];
        int a[200000],b[200000];
        for(int j=0;j<lengtha[i];j++){cin>>a[j];}
        for(int j=0;j<lengthb[i];j++){cin>>b[j];}
        if(2*lengthb[i]>lengtha[i]){answer[i]="NO";}
        else{
                sort(a,a+lengtha[i]);
                sort(b,b+lengthb[i]);
                for(int j=0;j<lengthb[i];j++){
                if(b[j]>a[j] && a[lengtha[i]-lengthb[i]+j]>b[j]){answer[i]="YES";continue;}
                else{answer[i]="NO";break;}
                }
                }
        }
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
return 0;
}
