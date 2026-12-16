#include<simplecpp>
main_program{
float N;
float pi=0;
cin>>N;
cout<<endl;
for(float i=0; i<N; i++){
        pi=(1/(2*i+1))*pow(-1,i)+pi;
        }
pi=pi*4;
cout<<pi;
}
