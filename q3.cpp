#include<iostream>
using namespace std;
bool match(char* pattern, char* text){
        if(*pattern == 0 && *text == 0) return true;
        if(*pattern==0) return false;
        if(*text==0) return false;
        if(*pattern==*text) return match(pattern+1,text+1);
        if(*pattern=='?') return match(pattern+1,text+1);
        if(*pattern=='*'){
                if(*(pattern+1)==0) return true;
                for(int i=1;*(text+i)!=0;i++){
                        if(match(pattern+1,text+i)) return true;
                        }
                }
        return false;
        }
int main(){
        char pattern[6],text[1001];
        cin>>pattern>>text;
        if(match(pattern,text))
                cout<<"yes";
        else
                cout<<"no";
return 0;
}
