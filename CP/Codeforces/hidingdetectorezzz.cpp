#include<iostream>
#include<vector>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<int> detector(numtest);
    vector<vector<pair<int,int>>> posn(numtest);
    
    for(int i=0;i<numtest;i++){
        int numseat,zero;
        cin>>numseat>>zero;
        if(numseat == 1){
            detector[i]=0;
            continue;
            }
        detector[i]=(numseat+1)/2;
        int k=1;
        while(k<=detector[i]){
            posn[i].push_back({k,k+detector[i]-1});
            k++;
            }
        }
    for(int i=0;i<numtest;i++){
        cout<<detector[i]<<endl;
        for(int j=0;j<detector[i];j++){
            cout<<posn[i][j].first<<" "<<posn[i][j].second<<endl;
            }
        }
    return 0;
    }
