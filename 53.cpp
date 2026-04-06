/*53.分离字符串。
将第二个字符串的内容作为分割符，将第一个字符串隔开，
并将各部分依次输出。
我自己是很得意这一篇代码的。
可以对C++语言中的string类型变量有充分的认识。*/
#include <iostream>
#include <string>
using namespace std;
int main(void){
    string whole,part;
    getline(cin,whole);
    getline(cin,part);
    while(!whole.empty()){
        size_t pos=whole.find(part);
        if(pos!=string::npos){
            string temp=whole.substr(0,pos);
            if(!temp.empty())   cout<<whole.substr(0,pos)<<endl;
            whole.erase(0,pos+part.length());
        }
        else{
            cout<<whole<<endl;
            break;
        }
    }
}