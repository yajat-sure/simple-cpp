#include<iostream>
using namespace std;

int mincosts(int* minstep,int arr[],int i,int j,int maxi){
        if(i>j) return 0;
        if(i==j){
                *minstep+=maxi-arr[i];
                arr[i]=maxi;
                return maxi-arr[i];
                }
        int ma=i;
        for(int k=i;k<=j;k++){
                if(arr[k]>arr[ma]) ma=k;
                }
        int ans=mincosts(minstep,arr,i,ma-1,arr[ma])+mincosts(minstep,arr,ma+1,j,arr[ma]);
        ans+=(j+1-i)*(maxi-arr[ma]);
        for(int k=i;k<=j;k++){
                arr[k]=maxi;
                }
        *minstep+=maxi-arr[ma];
        return ans;
        }


int main(){
int numtest;
cin>>numtest;
int* mincost = new int[numtest];
int* minstep = new int[numtest];

for(int i=0;i<numtest;i++){
        int length;
        cin>>length;
        int* arr = new int[length];
        cin>>arr[0];
        int maxi=arr[0],index=0;
        for(int j=0;j<length;j++){
                if(arr[j]>maxi){
                        maxi=arr[j];
                        index=j;
                        }
                }
        int step=0;
        mincost[i]=mincosts(&step,arr,0,index-1,maxi)+mincosts(&step,arr,index+1,length-1,maxi);
        minstep[i]=step;
        }
for(int i=0;i<numtest;i++){
        cout<<mincost[i]<<" "<<minstep[i]<<endl;
        
        }
return 0;
}
