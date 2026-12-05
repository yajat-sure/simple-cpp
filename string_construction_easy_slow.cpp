#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
void replacer(string &input, int position){
rotate(input.begin()+position,input.begin()+position+1,input.end());
}
int main(){
int numtest;
cin>>numtest;
string answer[1000];
for(int i=0;i<numtest;i++){
        int n,k;
        cin>>n>>k;
        if(k>n-2){answer[i]="-1";}
        else{
                int num0=n/2,num1;
                num1=n-num0;
                answer[i]="";
                for(int j=0;j<num0;j++){
                answer[i]="0"+answer[i];
                }
                for(int j=0;j<num1;j++){
                answer[i]="1"+answer[i];
                }
                int rep=n-2-k;
                for(int j=0;j<n-2-k;j++){
                       replacer(answer[i],num1-1-j/2); 
                        }
                }
        }
for(int i=0;i<numtest;i++){cout<<answer[i]<<endl;}
}
