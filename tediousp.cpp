#include<iostream>
using namespace std;
string output(int& num,int arr[],int left,int& x){
        if(left==num-1) return "-";
        if(arr[left]<=arr[1+left]){
                if(output(num,arr,left+1,x)=="-1") return "-1";
                string s=output(num,arr,left+1,x);
                s+='-';
                return s;
                }
        string s=output(num,arr,left+1,x);
        if(s=="-1") return -1;
        if(arr[left+1]==1){
                if(arr[left]>x+1) return -1;
                if(arr[left]==x+1){
                        int k=num-2-left;
                        while(k>=0 && s[k]=='-'){
                                s[k]='+';
                                arr[num-1-k]+=x;
                                k--;
                        
                        s+='-';
                        return s;
                        }
                int k=num-2-left;
                while(k>=0 && s[k]=='-'){
                        s[k]='*';
                        arr[num-1-k]*=x;

                        }
                
                s='-'+s;
                return s;
                }
        if(arr[left+1]+x>=arr[left]){
                arr[left+1]+=x;
                s[0]='+';
                s='-'+s;
                return s;
                }

        }
int main(){
        int numtest;
        cin>>numtest;
        string* ans = new string[numtest];

        for(int i=0;i<numtest;i++){
                int num,x;
                cin>>num>>x;
                int* arr = new int[num];
                for(int j=0;j<num;j++){
                        cin>>arr[j];
                        }
                }
        }
