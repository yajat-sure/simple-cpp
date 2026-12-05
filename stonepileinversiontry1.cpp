#include<iostream>
using namespace std;
int minimumposn(int arr[],int length,int current){
int answer,posn=current;
answer=arr[current];
for(int i=1+current;i<length;i++){
        if(arr[i]<answer){answer=arr[i];posn=i;}
        }
return posn;
}
void minimummove(int* arr[],int length,int posn,int current){
int pos=posn;
for(int i=current;i<pos;i++){
int a=*arr[posn],b=*arr[posn-1];
*arr[posn-1]=a;
*arr[posn]=a+b;
posn--;
}
}
int main(){
int numtest;
cin>>numtest;
int answer[10000];
for(int i=0;i<numtest;i++){
        int length,piles[200000];
        cin>>length;
        int *point[200000];
        for(int j=0;j<length;j++){cin>>piles[j];point[j]=&piles[j];}
        for(int j=0;j<length;j++){
        minimummove(point,length,minimumposn(piles,length,j),j);
        }
        answer[i]=piles[length-1];
        }
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
return 0;
}
