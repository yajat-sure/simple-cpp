#include<iostream>
#include<cmath>
using namespace std;

long double funcn(long double& x,long long int& numstep,long long int& numblush,long long int& dif){
        return pow(2,x)-x*numstep-((dif+numblush)/(numblush+1.0));
        }
long double first(long double& x,long long int& numstep){
        return pow(2,x)*log(2)-numstep;
        }
long double sexy(long double& x){
        return pow(2,x)*log(2)*log(2);
        }
void soln(long double& x,long long int& numstep, long long int& numblush,long long int& dif,long double& lefty,long double& righty){
        if(abs(funcn(x,numstep,numblush,dif))<1e-6) return;
        long double f=funcn(x,numstep,numblush,dif),d=first(x,numstep),s=sexy(x);
        long double prev=x;
        x=x-(2*f/d)/(2-(f/d)*(s/d));
        if(x<=lefty){
                if(f>0) righty = prev;
                else lefty = prev;
                x=(lefty+righty)/2;
                }
        if(f>0) righty = prev;
        else lefty = prev;
        if(x>righty) x=(lefty+righty)/2;
        soln(x,numstep,numblush,dif,lefty,righty);

        }

int main(){
        int numtest;
        cin>>numtest;
        long long int* ans = new long long int[numtest];

        for(int i=0;i<numtest;i++){
                long long int dif,numstep,numblush;
                cin>>dif>>numstep>>numblush;
                long double x,lefty=log2(numstep/log(2)),righty;
                righty=lefty+1;
                while(funcn(righty,numstep,numblush,dif)<0){
                        righty=2*righty-lefty;
                        lefty=(lefty+righty)/2;
                        }
                x=(lefty+righty)/2;
                soln(x,numstep,numblush,dif,lefty,righty);
                long long int y=x;
                long double z=y+1,w=y;
                if(funcn(z,numstep,numblush,dif)<=0) y++;
                if(funcn(w,numstep,numblush,dif)>0) y--;
                long long unsigned int k,tot=numblush+1;
                long long unsigned int lhs=numblush+dif;
                k=(lhs-tot*(pow(2,y)-y*numstep))/(pow(2,y)-numstep);
                ans[i]=(y*tot+k)*numstep+dif;
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
        return 0;
        }

