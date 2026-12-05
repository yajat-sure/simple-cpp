#include<iostream>
#include<string>
using namespace std;
int main(){
int numtest;
cin>>numtest;
string given[100000];
int length[100000],answer[100000];
for(int i=0;i<numtest;i++){
        cin>>length[i];
        cin>>given[i];
        bool evenfill=0,oddfill=0;
        int posseven,possodd;
        int even,odd;
        for(int j=0;j<length[i] && oddfill==0;j+=2){
                if(given[i][j] !='?'){oddfill=1;odd=j;}
                }
        for(int j=1;j<length[i] && evenfill==0;j+=2){
                if(given[i][j] !='?'){evenfill=1;even=j;}
                }
        if(oddfill==0){possodd=2;}
        else{possodd=1;}
        if(evenfill==0){posseven=2;}
        else{posseven=1;}
        for(int j=2;j+odd<length[i] && oddfill==1;j+=4){
                if(given[i][odd] == given[i][j+odd]){possodd=0;break;}
                }
        for(int j=2;j+even<length[i] && evenfill==1;j+=4){
                if(given[i][even] == given[i][j+even]){posseven=0;break;}
                }
        for(int j=4;j+odd<length[i] && oddfill==1;j+=4){
                if(given[i][j+odd]!='?' && given[i][odd+j]!=given[i][odd]){possodd=0;break;}
                }
        for(int j=4;j+even<length[i] && evenfill==1;j+=4){
                if(given[i][j+even]!='?' && given[i][j+even]!=given[i][even]){posseven=0;break;}
                }
        answer[i]=possodd*posseven;
        }
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
}
