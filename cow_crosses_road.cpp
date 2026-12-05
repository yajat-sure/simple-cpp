#include<iostream>
using namespace std;
int lower_index(string s,int charac){
for(int i=0;i<52;i++){
        if(s[i]==charac) return i;
        }
return -1;
}
int upper_index(string s,int charac){
for(int i=lower_index(s,charac)+1;i<52;i++){
        if(s[i]==charac) return i;
        }
return -1;
}
int main(){
string gate;
cin>>gate;
int answer=0;
int x[26],y[26];
for(int i=65;i<91;i++){
x[i-65]=lower_index(gate,i);
y[i-65]=upper_index(gate,i);
}
for(int i=0;i<26;i++){
        for(int j=i+1;j<26;j++){
                if(x[i]<x[j] && x[j]<y[i] && y[i]<y[j]) answer++;
                if(x[j]<x[i] && x[i]<y[j] && y[j]<y[i]) answer++;
                }
        }
cout<<answer;
return 0;
}
