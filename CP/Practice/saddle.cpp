#include<iostream>
using namespace std;
int main(){
int M,N;
cin>>M>>N;
int* matrix= new int[M*N];
for(int i=0;i<M*N;i++){
        cin>>matrix[i];
        }
for(int j=0;j<M;j++){
        int smallest;
        smallest=matrix[N*j];
        int column=0;
        for(int i=0;i<N;i++){
                if(smallest>matrix[N*j+i]){
                        smallest=matrix[N*j+i];
                        column=i;
                        }
                }
        bool saddle=true;
        for(int i=0;i<M && saddle;i++){
                if(smallest<matrix[N*i+column]){
                        saddle=false;
                        }
                }
        if(saddle){
        cout<<smallest;
        break;
        }
        }
return 0;
}
