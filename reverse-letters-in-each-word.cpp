#include<iostream>
using namespace std;
void reverseRange(char* s,char* k){
if(s>=k) return;
char a=s[0],b=k[0];
s[0]=b;
k[0]=a; 
reverseRange(s+1,k-1);
}
void reverseLetters(char*s){
int i=0;
while(s[i]==' '){
        int j=1;
        while(s[j]!='\0'){
                s[j-1]=s[j];
                j++;
                }
        s[j-1]=s[j];
        }
if(s[0]=='\0') return;
while(s[i]!=' ' && s[i]!='\0'){
        i++;
        }
reverseRange(s,s+i-1);
if(s[i]==' '){
if(s[i+1]!='\0')
reverseLetters(s+i+1);
else s[i]=s[i+1];
}
return;
}

int main(){
char s[1000];
cin.getline(s,1000);
reverseLetters(s);
cout<<s<<endl;
return 0;
}
