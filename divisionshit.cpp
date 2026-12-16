#include<iostream>
#include<map>
using namespace std;

int stratforans(int x,int y,int memo[1001][1001],map<int,map<int,int>>& freq){
        if(x == 0 && y == 0) return memo[0][0]=freq[0][0];
        if(memo[x][y] != -1) return memo[x][y];
        if(x == 0) return memo[x][y]=stratforans(0,y-1,memo,freq)+freq[0][y];
        if(y == 0) return memo[x][y]=stratforans(x-1,0,memo,freq)+freq[x][0];
        return memo[x][y]=max(stratforans(x-1,y,memo,freq),stratforans(x,y-1,memo,freq))+freq[x][y];
        
        }

int main(){
        int numtest;
        cin>>numtest;
        int* ans = new int[numtest];
        for(int i=0;i<numtest;i++){
                int length;
                cin>>length;
                int* x = new int[length];
                int* y = new int[length];
                map<int,map<int,int>> freq;
                int maxx=0,maxy=0;
                for(int j=0;j<length;j++){
                        cin>>x[j]>>y[j];
                        freq[x[j]][y[j]]++;
                        maxx=max(x[j],maxx);
                        maxy=max(y[j],maxy);
                        }
                int memo[1001][1001];
                for(int j=0;j<=maxx;j++){
                        for(int k=0;k<=maxy;k++){
                                memo[j][k]=-1;
                                }
                        }
                ans[i]=stratforans(maxx,maxy,memo,freq);                
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
        return 0;
        }
