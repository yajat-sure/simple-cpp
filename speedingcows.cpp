#include<iostream>
#include<vector>
using namespace std;
int main(){
int num_speedlimit,num_changes;
cin>>num_speedlimit>>num_changes;
vector<int> speedlimits(num_speedlimit),speedcurrent(num_changes),distancechange(num_changes),distancelimit(num_speedlimit);
for(int i=0;i<num_speedlimit;i++){
        cin>>distancelimit[i]>>speedlimits[i];
        }
for(int i=0;i<num_changes;i++){
        cin>>distancechange[i]>>speedcurrent[i];
        }
int answer=0,indexlimit=0,indexspeed=0,currentdistance=1;
for(int i=1;i<num_speedlimit;i++){
        distancelimit[i]=distancelimit[i]+distancelimit[i-1];
        }
for(int i=1;i<num_changes;i++){
        distancechange[i]=distancechange[i]+distancechange[i-1];
        }
while(currentdistance<=100){
        if(currentdistance>distancelimit[indexlimit]){
                indexlimit++;
                }
        if(currentdistance>distancechange[indexspeed]){indexspeed++;}
        int c=speedcurrent[indexspeed]-speedlimits[indexlimit];
        if(c>answer){answer=c;}
        currentdistance++;
        }
cout<<answer;
return 0;
}
