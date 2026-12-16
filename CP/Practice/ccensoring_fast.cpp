#include<iostream>
#include<string>
using namespace std;
int size(string &s){
int c=s.size();
return c;
}
string newsrule(string &news,string &censored){
string newsruled="";
for(int i=0;i<size(news);i++){
        newsruled+=news[i];
        if(size(newsruled)>=size(censored)){
        bool check=true;
        int m=1;
        while(check && m<=size(censored)){
        if(newsruled[size(newsruled)-m]!=censored[size(censored)-m]){
                check=false;
                }
        m++;
        }
        if(check){newsruled.erase(size(newsruled)-size(censored),size(censored));}
        }
        }
return newsruled;
}
int main(){
string news,censored;
cin>>news>>censored;
cout<<newsrule(news,censored);
return 0;
}
