#include<iostream>
using namespace std;
int day_month(int month,int year){
        int ans;
        if(month==1 || month==3 || month==5 || month==7 || month==8 || month==10 || month==12) return 31;
        if(month==2 && year%4!=0) return 28;
        if(month==2 && year%100==0 && (year/100)%4!=0) return 28;
        if(month==2) return 29;
        return 30;
        }
void add_to_date(int& day,int& month,int& year){
        if(day>day_month(month,year)){
        day-=day_month(month,year);
        month++;
        if(month==13){month=1; year++;}
        add_to_date(day,month,year);
        }
        return;
        }
int checkday(int day,int month,int year){
        int ans=0,a=(year/100);
        if(a%4==1) ans+=5;
        if(a%4==2) ans+=3;
        if(a%4==3) ans+=1;
        ans+=(year-100*a);
        ans=ans%7;
        ans+=(year-100*a)/4;
        if((year-100*a)%4==0 && year!=100*a) ans--;
        for(int m=1;m<month;m++){
                ans+=day_month(m,year);
                ans=ans%7;
                }
        ans+=day;
        ans--;
        if(year%400==0) ans+=6;
        ans=ans%7;
        return ans;
        }
int main(){
int day,month,year,add;
cin>>day>>month>>year>>add;
day+=add;
add_to_date(day,month,year);
cout<<day<<" "<<month<<" "<<year<<" ";
int weekday=checkday(day,month,year);
if(weekday==0) cout<<"Sunday";
else if(weekday==1) cout<<"Monday";
else if(weekday==2) cout<<"Tuesday";
else if(weekday==3) cout<<"Wednesday";
else if(weekday==4) cout<<"Thursday";
else if(weekday==5) cout<<"Friday";
else cout<<"Saturday";
return 0;
}
