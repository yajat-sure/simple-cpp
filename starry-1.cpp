#include<simplecpp>
main_program{
int n;
cin>>n;
for(int i=1;i<=n;i++){
        repeat(n-i){cout<<"  ";}
        repeat(i){cout<<"* ";}
        cout<<endl;
        }
}
