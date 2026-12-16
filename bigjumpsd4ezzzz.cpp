#include<iostream>
using namespace std;

int direcn(char c){
        if(c=='L') return 1;
        if(c=='R') return -1;
        if(c=='U') return 2;
        return -2;
        }

int main(){
        int numtest;
        cin>>numtest;
        long long int* ans = new long long int[numtest];
        for(int i=0;i<numtest;i++){
                int length;
                cin>>length;
                string s;
                cin>>s;
                ans[i]=0;
                int j=0,currstep=0,currdirecn=3,prevdirecn=3;
                for(int j=0;j<length;j++){
                        currdirecn=direcn(s[j]);
                        if(currdirecn+prevdirecn==0){
                                ans[i]+=currstep;
                                currstep++;
                                prevdirecn=currdirecn;
                                continue;
                                }
                        if(currdirecn==prevdirecn){
                                currstep++;
                                continue;
                                }
                        currstep=1;
                        prevdirecn=currdirecn;
                        }
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
        }
