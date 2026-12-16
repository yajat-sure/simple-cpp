#include<iostream>
using namespace std;
int checkmiddlee(int array[],int left[],int length,int numleft){
int checkmiddle=length;
for(int i=0;i<numleft;i++){
        int middleend=length,num1=0,num2=0,num3=0;
        for(int j=left[i]+1;j<length;j++){
        if(array[j]==1){num1++;}
        else if(array[j]==2){num2++;}
        else{num3++;}
        if((num1+num2)>=num3){middleend=j;break;}
        }
        if(middleend<checkmiddle){checkmiddle=middleend;}
        if(checkmiddle+1<length){break;}
        }
return checkmiddle;
}
int main(){
int numtest;
cin>>numtest;
int array[200000];
string answer[10000];
for(int i=0;i<numtest;i++){
int num1=0,num2=0,num3=0,length,leftend[200000],middleend,numleft=0;
cin>>length;
bool left=0,middle=0;
for(int j=0;j<length;j++){
        cin>>array[j];
        }
for(int j=0;j<length;j++){
        if(array[j]==1){num1++;}
        else if(array[j]==2){num2++;}
        else{num3++;}
        if(num1>=(num2+num3)){leftend[numleft]=j;numleft++;left=1;}
        }
if(left==1){
        middleend=checkmiddlee(array,leftend,length,numleft);
        if(middleend+1<length){middle=1;answer[i]="YES";}
        else{answer[i]="NO";}
        }
else{answer[i]="NO";}
}
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
return 0;
}
