#include<iostream>
using namespace std;
string collects_three(string s,int first,int second,int third){
string ans="";
ans+=s[first];
ans+=s[second];
ans+=s[third];
return ans;
}
bool check(string first[],string second[],int N){
bool ans=false;
int cont=0;
for(int i=0;i<N && !ans;i++){
        for(int j=0;j<N && !ans;j++){
                if(first[i]==second[j]) ans=true;
                }
        }
return ans;
}
int main(){
int N,M,answer=0;
cin>>N>>M;
string* spottycow=new string[N];
string* plaincow=new string[N];
for(int i=0;i<N;i++){
        cin>>spottycow[i];
        }
for(int i=0;i<N;i++){
        cin>>plaincow[i];
        }
for(int first=0;first<M;first++){
        for(int second=first+1;second<M;second++){
                for(int third=second+1;third<M;third++){
                        string* spot= new string[N];
                        string* plain= new string[N];
                        for(int i=0;i<N;i++){
                        spot[i]=collects_three(spottycow[i],first,second,third);
                        plain[i]=collects_three(plaincow[i],first,second,third);
                        }
                        if(!check(spot,plain,N)) answer++;
                        }
                }
        }
cout<<answer;
return 0;
}
