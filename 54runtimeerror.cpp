/*我觉得最重要的是注意：substr函数的第二个参数是截取的长度
另外：我在截取的这一段考虑了溢出的情况，我感觉代码有点乱，
但暂时想不出来更好的设计。*/
#include <iostream>
#include <string>
std::string whole="",part="";
std::string frontDelete();
std::string backDelete();
int main(void){
    std::string ansa="",ansb="";
    char tempin;
    while((tempin=getchar())!='\n') whole+=tempin;
    while((tempin=getchar())!='\n') part+=tempin;
    std::cout<<frontDelete()<<std::endl;
    std::cout<<backDelete()<<std::endl;
}
std::string frontDelete(){
    std::string ans=whole;
    if(ans.length()>=part.length()){
        std::string temp=ans.substr(0,part.length());
        while(temp==part){
            ans=ans.substr(part.length(),ans.length()-part.length());
            if(ans.length()>=part.length()) 
                temp=ans.substr(0,part.length());
            else temp="";
        }
    }
    return ans;
}
std::string backDelete(){
    std::string ans=whole;
    if(ans.length()>=part.length()){
        std::string temp=whole.substr(ans.length()-part.length(),part.length());
        while(temp==part){
            ans=ans.substr(0,ans.length()-part.length());
            if(ans.length()>=part.length()) 
                temp=ans.substr(ans.length()-part.length(),part.length());
                else temp="";
        }
    }
    return ans;
}