#include <iostream>
#include <string>
std::string src;
void get(int start,int stop,int step);
int main(void){
    std::getline(std::cin,src);
    int times;
    std::cin>>times;
    for(int i=0;i<times;i++){
        int paraNum;
        std::cin>>paraNum;
        if(paraNum==3){
            int start,stop,step;
            std::cin>>start>>stop>>step;
            get(start,stop,step);
        }
        if(paraNum==2){
            int start,stop;
            std::cin>>start>>stop;
            get(start,stop,1);
        }
        if(paraNum==1){
            int start;
            std::cin>>start;
            get(start,src.length(),1);
        }
    }
}
void get(int start,int stop,int step){
    std::string ans="";
    if(start<0) start+=src.length();
    if(stop<0) stop+=src.length();
    if(stop>=start){
        for(int i=start;i<stop;i+=step){
            std::cout<<src[i];
        }
    }
    else{
        for(int i=start;i>stop;i+=step){
            std::cout<<src[i];
        }
    }
    std::cout<<std::endl;
}