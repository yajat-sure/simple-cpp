#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main(){
        int numtest;
        cin>>numtest;
        vector<int> ans(numtest);
        
        for(int i=0;i<numtest;i++){
                int num;
                cin>>num;
                vector<int> arr(num);
                int low=0;
                map<int,int> last;
                ans[i]=0;
                for(int j=0;j<num;j++){
                        cin>>arr[j];
                        if(last[arr[j]]>low){
                                for(int k=max(0,low-1);k<last[arr[j]];k++){
                                        if(arr[k]==arr[j]) ans[i]++;
                                        }
                                low=last[arr[j]];
                                last[arr[j]]=j+1;
                                continue;
                                }
                        last[arr[j]]=j+1;
                        }
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }

        }
