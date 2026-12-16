#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];
for(int i=0;i<numtest;i++){
        int l1,l2;
        cin>>l1>>l2;
        string s1,s2;
        cin>>s1>>s2;
        int freq1[26],freq2[26];
        for(int j=0;j<26;j++){
                freq1[j]=0;
                freq2[j]=0;
                }
        for(int j=0;j<l1;j++){
                freq1[s1[j]-'a']++;
                }
        for(int j=0;j<l2;j++){
                freq2[s2[j]-'a']++;
                }
        bool good=1;
        for(int j=0;j<26;j++){
                if(j=='s'-'a' || j=='i'-'a' || j=='x'-'a'){
                        if(freq1[j]-freq2[j]!=1) good=0;
                        }
                else if(freq1[j]!=freq2[j]) good=0;
                if(good==0) break;
                }
        if(good==0) ans[i]=0;
        else ans[i]=1;
        }
for(int i=0;i<numtest;i++){
        if(ans[i]==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        }
return 0;
}
