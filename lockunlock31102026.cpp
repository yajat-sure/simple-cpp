#include<iostream>
using namespace std;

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
        int mini=arr[0],maxi=arr[0];
        for(int j=1;j<length;j++){
                cin>>arr[j];
                if(arr[j]>maxi) maxi=arr[j];
                if(arr[j]<mini) mini=arr[j];
                }
        int* freq = new int[maxi-mini+1];
        for(int j=0;j<maxi-mini+1;j++){
                freq[j]=0;
                }
        for(int j=0;j<length;j++){
                freq[arr[j]-mini]++;
                }
        bool crossedmedian=0,chu=0;
        int cumulativefreq=0,median;
        minstep[i]=0;
        mincost[i]=0;
        length++;
        if(freq[0]>=length/2){
                chu=1;
                median=0;
                }
        if(!chu){
        for(int j=0;j<maxi-mini+1;j++){
                if(freq[j]==0) continue;
                        cumulativefreq+=freq[j];
                        int next;
                        for(int k=j+1;k<maxi-mini+1;k++){
                                if(freq[k]==0) continue;
                                next=k;
                                break;
                                }
                        if(cumulativefreq<=(length)/2 && cumulativefreq+freq[next]>length/2){
                                crossedmedian=1;
                                if(cumulativefreq==length/2){
                                        if(length%2==0) median=j;
                                        else median=(j+next)/2; 
                                        }
                                else median=next;
                                break;
                                }
                }
        }
        for(int j=0;j<=maxi-mini;j++){
                if(freq[j]==0) continue;
                int next=-1,prev=-1;
                for(int k=j+1;k<=maxi-mini;k++){
                        if(freq[k]==0) continue;
                        next=k;
                        break;
                        }
                for(int k=j-1;k>=0;k--){
                        if(freq[k]==0) continue;
                        prev=k;
                        break;
                        }
                if(j<median){
                        mincost[i]+=(median-j)*freq[j];
                        if(next<median) minstep[i]+=next-j;
                        else minstep[i]+=median-j;
                        }
                if(j>median){
                        mincost[i]+=(j-median)*freq[j];
                        if(prev>median) minstep[i]+=j-prev;
                        else minstep[i]+=j-median;
                        }
                }

        }
for(int i=0;i<numtest;i++){
        cout<<mincost[i]<<" "<<minstep[i]<<endl;
        }



}
