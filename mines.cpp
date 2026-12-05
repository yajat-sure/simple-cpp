#include<iostream>
using namespace std;

int main(){
        int row,column,nummines;
        cin>>row>>column>>nummines;
        int bomb[50][50]={0};
        int matrix[50][50]={0};
        for(int i=0;i<nummines;i++){
                int r,c;
                cin>>r>>c;
                bomb[r-1][c-1]=1;
                }
        for(int i=0;i<row;i++){
                for(int j=0;j<column;j++){
                        matrix[i][j]+=bomb[i][j];
                        if(j+1<column) matrix[i][j]+=bomb[i][j+1];
                        if(j-1>=0) matrix[i][j]+=bomb[i][j-1];
                        if(i+1<row){
                                matrix[i][j]+=bomb[i+1][j];
                                if(j+1<column) matrix[i][j]+=bomb[i+1][j+1];
                                if(j-1>=0) matrix[i][j]+=bomb[i+1][j-1];
                                }
                        if(i>0){
                                matrix[i][j]+=bomb[i-1][j];
                                if(j+1<column) matrix[i][j]+=bomb[i-1][j+1];
                                if(j>0) matrix[i][j]+=bomb[i-1][j-1];
                                }
                        }
                }
        for(int i=0;i<row;i++){
                for(int j=0;j<column;j++){
                        if(bomb[i][j]==1){
                                cout<<"M ";
                                if(j==column-1) cout<<endl;
                                continue;
                                }
                        cout<<matrix[i][j]<<" ";
                        if(j==column-1) cout<<endl;
                        }
                }
        return 0;
        }
