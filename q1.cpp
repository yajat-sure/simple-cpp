#include<iostream>
using namespace std;
bool isValidPassword(char *password){
        int a=0,b=0,c=0;
        for(int i=0;i<8;i++){
                char k=*(password+i);
                if(k>='0' && k<='9') a=1;
                else if(k>='a' && k<='z') b=1;
                else if(k>='A' && k<='Z') c=1;
                else return false;
                }
        if(*(password+8) != '\0') return false;
        if(a==1 && b==1 && c==1) return true;
        return false;
        }

int main(){
char password[100];
cin>>password;

if(isValidPassword(password))
                cout<<"khul jaa sim sim";
else
                cout<<"tai tai fish";

return 0;
}
