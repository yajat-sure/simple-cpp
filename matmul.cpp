#include<simplecpp>
using namespace std;
main_program{
vector<double> a(4),b(4),c(4);
for(int i=0;i<4;i++){
cin>> a[i];
}
for(int i=0;i<4;i++){
cin>> b[i];
}
c[0]=a[0]*b[0]+a[1]*b[2];
c[1]=a[0]*b[1]+a[1]*b[3];
c[2]=a[2]*b[0]+a[3]*b[2];
c[3]=a[2]*b[1]+a[3]*b[3];
for(int i=0;i<4;i++){
cout<<c[i]<<" " ;
if(i%2==1){
        cout<<endl;}
}
}
