/*62.时钟A-B
这道题主要考察对ctime头文件的应用。*/
#include <iostream>
#include <ctime>
int main(void){
    std::tm startTime={0},endTime={0};
    int a,b,c;
    std::cin>>a>>b>>c;
    startTime.tm_year=a-1900;//注意这里的处理。
    startTime.tm_mon=b-1;
    startTime.tm_mday=c;
    std::cin>>a>>b>>c;
    endTime.tm_year=a-1900;
    endTime.tm_mon=b-1;
    endTime.tm_mday=c;
    std::time_t start=std::mktime(&startTime);
    std::time_t end=std::mktime(&endTime);
    double seconds=std::difftime(start,end);
    printf("%.6lf\n",seconds);
}