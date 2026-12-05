#include<iostream>
#include<string>
using namespace std;
int size(string s){
int x=s.size();
return x;
}
void censor(string &news, string &censored, bool &nothing_more){
int c=size(news);
for(int i=0;i<size(news)-size(censored);i++){
        bool check=true;
        int m=0;
        while(check && m<size(censored)){
                if(news[i+m]==censored[m]){m++;}
                else{check=false;}
                }
        if(check){
        news.erase(i,size(censored));
        i=i-size(censored);
        }
        }
if(c==size(news)){nothing_more=false;}
}
int main(){
string news,censored;
cin>>news>>censored;
bool nothing_more=true;
while(nothing_more){
        censor(news,censored,nothing_more);
        }
cout<<news;
return 0;
}
