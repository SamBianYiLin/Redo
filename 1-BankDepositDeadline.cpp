#include<stdio.h>
#include<vector>
using namespace std;
int initday,initmonth;
bool NextMonth(int &year,int &month,int &day,bool isLastDayOfMonth){
    bool ret = false;
    int dayOfMonth[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
        dayOfMonth[2] = 29;
    }
    if(day == dayOfMonth[month]){
        ret = true;
    }
    if(++month > 12){
        month = 1;
        year++;
    }
    if(day > dayOfMonth[month]){
        day = dayOfMonth[month];
    }
    if(isLastDayOfMonth && initday > dayOfMonth[month]){
        day = dayOfMonth[month];
    }
    return ret;
}
int main(){
    int year,month,day,monthLength;
    scanf("%d%d%d%d",&year,&month,&day,&monthLength);
    initday = day;
    initmonth = month;
    bool isLastDayOfMonth = false;
    bool useless = false;
    for(int i=0;i<monthLength;i++){
        if(i == 0){
            isLastDayOfMonth = NextMonth(year,month,day,isLastDayOfMonth); 
        }
        else useless = NextMonth(year,month,day,isLastDayOfMonth);
    }
    printf("%d %d %d\n",year,month,day);
    return 0;
}