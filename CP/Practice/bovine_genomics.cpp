#include<iostream>
using namespace std;
string used(string a[],int i,int N){
        bool A=0,C=0,G=0,T=0;
        for(int j=0;j<N;j++){
                if(a[j][i]=='A' && !A){
                        A=true;
                        }
                if(a[j][i]=='C' && !C){
                        C=true;
                        }
                if(a[j][i]=='G' && !G){
                        G=true;
                        }
                if(a[j][i]=='T' && !T){
                        T=true;
                        }
                }
        string ans="";
        if(A) ans+="A"; else ans+="Q";
        if(C) ans+="C"; else ans+="W";
        if(G) ans+="G"; else ans+="R";
        if(T) ans+="T"; else ans+="E";
        return ans;
        }
bool workindex(string spot[],string plain[],int i,int N){
        string x=used(spot,i,N),y=used(plain,i,N);
        if(x[0]==y[0] && x[0]=='A') return false;
        if(x[1]==y[1] && x[1]=='C') return false;
        if(x[2]==y[2] && x[2]=='G') return false;
        if(x[3]==y[3] && x[3]=='T') return false;
        return true;
        }
int main(){
int N,M,answer=0;
cin>>N>>M;
string* spottycow= new string[N];
string* plaincow= new string[N];
for(int i=0;i<N;i++){
        cin>>spottycow[i];
        }
for(int i=0;i<N;i++){
        cin>>plaincow[i];
        }
for(int i=0;i<M;i++){
if(workindex(spottycow,plaincow,i,N)) answer++;
}
cout<<answer;
return 0;
}
