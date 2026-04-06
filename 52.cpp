/*52.Kids A+B，也就是英文的一百以内加减法（不会加到三位数）*/
#include <iostream>
#include <string>
struct match{
    int num;
    std::string name;
};//首先构造一个对照的结构体。
match matches[]={{0,"zero"},{1,"one"},{2,"two"},
    {3,"three"},{4,"four"},{5,"five"},{6,"six"},
    {7,"seven"},{8,"eight"},{9,"nine"},{10,"ten"},
    {11,"eleven"},{12,"twelve"},{13,"thirteen"},{14,"fourteen"},
    {15,"fifteen"},{16,"sixteen"},{17,"seventeen"},{18,"eighteen"},
    {19,"nineteen"},{20,"twenty"},{30,"thirty"},{40,"forty"},
    {50,"fifty"},{60,"sixty"},{70,"seventy"},{80,"eighty"},
    {90,"ninety"}};//太累了！
int getAns(std::string input);//将一个数字拆成分立的数字
int getInt(std::string input);//将分立的数字与字符串对照
std::string getChar(int input);//获得字符串
int main(void){
    std::string a,b;
    int ans;
    std::cin>>a>>b;
    ans=getAns(a)+getAns(b);
    std::cout<<getChar(ans)<<std::endl;
}
int getAns(std::string input){
    int ans=0;
    std::string temp="";
    for(const auto element:input){
        if(element!='-') temp+=element;
        else{
            ans+=getInt(temp);
            temp="";
        }       
    }
    ans+=getInt(temp);
    return ans;//这两行不要忘了！
}
int getInt(std::string input){
    for(const auto element:matches){
        if(element.name==input) return element.num;
    }
    return 0;//理论上不会执行到这一行
}
std::string getChar(int input){
    if(input>=0 && input<=20) return matches[input].name;
    else if(input>=21 && input<=99){
        std::string temp="";
        temp+=matches[input/10+18].name;//这个是按照位置规则进行索引
        if(input%10!=0){
            temp+="-";
            temp+=matches[input%10].name;
        }
        return temp;
    }
    else return "";
}