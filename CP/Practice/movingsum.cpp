#include<iostream>
using namespace std;
int sumfrom1(int suming[][100],int i,int j,int matrix[][100]){
if(suming[i][j]!=-1) return suming[i][j];
if(i==0 && j==0) return suming[0][0]=matrix[0][0];
int ans;
ans=matrix[i][j];
if(i>0) ans+=sumfrom1(suming,i-1,j,matrix);
if(j>0) ans+=sumfrom1(suming,i,j-1,matrix);
if(i>0 && j>0) ans-=sumfrom1(suming,i-1,j-1,matrix);
return suming[i][j]=ans;
}


int main(){
int row,column,subrow,subcolumn;
cin>>row>>column;
int matrix[100][100];
int sumingfromstart[100][100];
for(int i=0;i<100;i++){
        for(int j=0;j<100;j++){
                sumingfromstart[i][j]=-1;
                }
        }
for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
                cin>>matrix[i][j];
                }
        }
cin>>subrow>>subcolumn;
sumingfromstart[row-1][column-1]=sumfrom1(sumingfromstart,row-1,column-1,matrix);
for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
                if(i+subrow-1<row && j+subcolumn-1<column){
                        int a=0;
                        a+=sumingfromstart[i+subrow-1][j+subcolumn-1];
                        if(i>0) a-=sumingfromstart[i-1][j+subcolumn-1];
                        if(j>0) a-=sumingfromstart[i+subrow-1][j-1];
                        if(i>0 && j>0) a+=sumingfromstart[i-1][j-1];
                        cout<<a<<" ";
                        }
                }
        }
return 0;
}
