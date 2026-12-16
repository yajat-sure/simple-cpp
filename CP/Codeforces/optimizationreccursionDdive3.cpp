#include<iostream>
using namespace std;

long long int optimaldiff(int& n,int left[],int right[]){
        if(n==1) return max(0,left[0]-right[0]);
        int x=n-1;
        long long int c=optimaldiff(x,left,right);
        return max(left[n-1]-right[n-1]+c,-c);
        }
int main(){
        int numtest;
        cin>>numtest;
        string* ans = new string[numtest];

        for(int i=0;i<numtest;i++){
                int n;
                cin>>n;
                int* left = new int[n];
                int* right = new int[n];
                for(int j=1;j<=n;j++){
                        cin>>left[n-j];
                        }
                for(int j=1;j<=n;j++){
                        cin>>right[n-j];
                        }
                long long int dif=optimaldiff(n,left,right);
                if(dif==0) ans[i]="Draw";
                else if(dif>0) ans[i]="Sunny";
                else ans[i]="Aubrey";
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
        return 0;
        }
