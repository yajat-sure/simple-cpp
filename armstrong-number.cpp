#include<simplecpp>
main_program{
int n,armstrong=0,numdigit=1,check=10;
cin>>n;
while(n>=check){
check*=10;
numdigit++;
}
for(int j=0;j<numdigit;j++){
        int current,c=1;
        repeat(j){c*=10;}
        current=n/c;
        current=current%10;
        int secs=1;
        repeat(numdigit){secs=secs*current;}
        armstrong=armstrong+secs;
        }
if(n==armstrong){cout<<"true";}
else{cout<<"false";}
}
