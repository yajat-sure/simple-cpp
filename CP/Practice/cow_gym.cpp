#include<iostream>
using namespace std;
int index_check(int arr[],int i,int start,int end){
int ans=-1;
for(int j=start;j<end;j++){
        if(arr[j]==i){
        ans=j;
        break;
        }
        }
return ans;
}
bool consistent(int v[],int i,int j,int numcow,int numexer){
bool answer=true;
int rank_dif=index_check(v,i,0,numcow)-index_check(v,j,0,numcow);
for(int k=1;k<numexer;k++){
        int check=index_check(v,i,k*numcow,(k+1)*numcow)-index_check(v,j,k*numcow,(k+1)*numcow);
        if(check*rank_dif<0){
        answer=false;
        break;
        }
        }
return answer;
}
int main(){
int numcows,numexer,answer=0;
cin>>numexer>>numcows;
int* cowrank= new int(numexer*numcows);
for(int i=0;i<numexer;i++){
        for(int j=0;j<numcows;j++){
                cin>>cowrank[i*numcows+j];
                }
        }
for(int i=1;i<numcows;i++){
        for(int j=i+1;j<=numcows;j++){
        if(consistent(cowrank,i,j,numcows,numexer)) answer++;
        }
        }
cout<<answer;
return 0;
}
