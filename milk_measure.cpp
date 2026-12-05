#include<iostream>
#include<vector>
#include<tuple>
using namespace std;
string poster_for_max(int &B, int &E, int &M){
string ans="";
if(B>=E && B>=M){ans+="B";}
if(E>=B && E>=M){ans+="E";}
if(M>=B && M>=E){ans+="M";}
return ans;
}
void sort_using_first_int_slower(vector<tuple<int,string,int>> &v, int &N){
if(N==1) return;
int max=get<0>(v[0]),index=0;
for(int i=1;i<N;i++){
        if(get<0>(v[i])>max){
                max=get<0>(v[i]);
                index=i;
                }
        }
tuple<int,string,int> d;
N=N-1;
d=v[N];
v[N]=v[index];
v[index]=d;
sort_using_first_int_slower(v,N);
return;
}
int main(){
int N,answer=0,x;
cin>>N;
x=N;
vector<tuple<int,string,int>> measurement(N);
for(int i=0;i<N;i++){
        cin>>get<0>(measurement[i])>>get<1>(measurement[i])>>get<2>(measurement[i]);
        }
int Bessie=7,Elsie=7,Mildred=7;
string past,current,B="Bessie", E="Elsie", M="Mildred";
past=poster_for_max(Bessie,Elsie,Mildred);
sort_using_first_int_slower(measurement,N);
for(int i=0;i<x;i++){
        if(get<1>(measurement[i])==B) Bessie+=get<2>(measurement[i]);
        if(get<1>(measurement[i])==E){Elsie+=get<2>(measurement[i]);}
        if(get<1>(measurement[i])==M) Mildred+=get<2>(measurement[i]);
        current=poster_for_max(Bessie,Elsie,Mildred);
        if(past!=current) answer++;
        past=current;
        }
cout<<answer;
return 0;
}
