#include<iostream>
using namespace std;
void printString(char s[]){
int i=0,numspace=0;
while(s[i]!='\0'){
        if(s[i]==' ') numspace++;
        if(s[i]!=' ') numspace=0;
        if(numspace==2){
                numspace=1;
                i++;
                continue;
                }
        cout<<s[i];
        i++;
        }
}
void swapp(char s[],int start,int end){
char a=s[start],b=s[end];
s[start]=b;
s[end]=a;
}
void reversechar(char s[],int start,int end){
while(start<end){
        swapp(s,start,end);
        start++;
        end--;
        }
}
void reverseword(char s[],int end){
int i=end;
while(s[i]!=' ' && i>0){
        i--;
        }
if(i==0){
        reversechar(s,i,end);
        return;
        }
reversechar(s,i+1,end);
while(s[i]==' '){
        i--;
        }
reverseword(s,i);
}
void reverseWords(char s[]){
int i=0;
while(s[i]!='\0'){
        i++;
        }
reversechar(s,0,i-1);
reverseword(s,i-1);
}

int main(){
char s[10005];
cin.getline(s,10005);

reverseWords(s);

printString(s);
return 0;
}
