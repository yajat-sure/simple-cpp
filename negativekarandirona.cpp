#include<iostream>
using namespace std;
int main(){
int num_array,limit;
cin>>num_array>>limit;
int* array=new int[num_array];
for(int i=0;i<num_array;i++){
        cin>>array[i];
        }
int back=0,sum=0,ans=num_array+1,i=back,prefixsum=0;
for(int front=0;front<num_array;front++){
        sum+=array[front];
        while(back<=front && i<=front){
                prefixsum+=array[i];
                if(prefixsum<=0){
                        sum-=prefixsum;
                        prefixsum=0;
                        back=i+1;
                        }
                i++;
                }
        while(sum>=limit && back<=front){
                sum-=array[back];
                ans=min(ans,front-back+1);
                back++;
                prfixsum-=arrat[back-1];
                if(i<back) i=back;
                }
        }
cout<<ans;
return 0;
}
