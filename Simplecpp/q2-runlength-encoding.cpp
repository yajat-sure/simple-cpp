#include<simplecpp>
main_program{
int n,m=1,num=1;
char a,b;
cin>>n;
cin>>a;
if(n==1){cout<<1<<a;}
repeat(n-1){
        num++;
        cin>>b;
        if(a==b){
                m++;
                if(num==n){
                cout<<m<<a;
                }
                }
        else{
        cout<<m<<a;
        m=1;
        if(num==n){cout<<m<<b;}
        }
        a=b;
        }
}
