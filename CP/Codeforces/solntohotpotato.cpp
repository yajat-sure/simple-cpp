#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<int> right(numtest),left(numtest);

    for(int i=0;i<numtest;i++){
        int numplayer,numround;
        cin>>numplayer>>numround;

        string s;
        cin>>s;
        right[i]=0;
        left[i]=0;
        for(int j=0;j<2*numplayer;j++){
            if(s[j] == '0') continue;
            if(s[j] == s[(j+1)%(2*numplayer)]){
                if(j%2==0) left[i]++;
                else right[i]++;
                continue;
                }
            if(j%2==0) right[i]++;
            else left[i]++;

            }
        
        }
    for(int i=0;i<numtest;i++){
        cout<<right[i]<<" "<<left[i]<<endl;
        }

    }
