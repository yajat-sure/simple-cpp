#include<simplecpp>
main_program{
int L;
int W;
cin>>L>> W;
int X;
int Y;
X=L-2;
Y=W-2;
repeat(W){
cout<<"1";
}
cout<<endl;
repeat(X){
cout<<"1";
repeat(Y){
cout<<"0";
}
cout<<"1"<<endl;
}
repeat(W){
cout<<"1";
}
}
