/*87.回溯：和字符串。
意思是要把字符串拆分成至少3个部分，然后能够形成斐波那契数列。
这题我想了挺久的，但是想到了以后，感觉代码看着还是挺清爽的。
要点有：1.substr函数的正确用法以及set变量的使用
（我的意思是分割符）。2.数字不可以有前导0，这多加几个判断即可。*/
#include <iostream>
#include <string>
size_t length;
int StoN(const std::string &input);
bool judge(std::string &input,size_t set1,int n1,int n2);
int main(void){
    std::string input;
    std::cin>>input;
    length=input.size();
    if(length<=2){
        std::cout<<"false"<<std::endl;
        return 0;
    }
    size_t set1=1;
    while(set1<=length-2){
        std::string n1string=input.substr(0,set1);
        int n1=StoN(n1string);
        size_t set2=set1+1;
        while(set2<=length-1){
            std::string n2string=input.substr(set1,set2-set1);
            int n2=StoN(n2string);
            bool temp=judge(input,set2,n1,n2);
            if(temp){
                std::cout<<"true"<<std::endl;
                return 0;
            }
            if(set2-set1==1 && input[set2-1]=='0') break;
            else set2++;
        }
        if(input[0]=='0') break;
        else set1++;
    }
    std::cout<<"false"<<std::endl;
    return 0;
}

int StoN(const std::string &input){
    int sum=0;
    size_t inputLength=input.length();
    for(size_t i=0;i<inputLength;i++){
        int temp=input[i]-'0';
        if(temp>=0 && temp<=9) sum=sum*10+temp;
    }
    return sum;
}

bool judge(std::string &input,size_t set1,int n1,int n2){
    size_t set2=set1+1;
    while(set2<=length){
        std::string newnumstring=input.substr(set1,set2-set1);
        int newnum=StoN(newnumstring);
        if(newnum==n1+n2){
            if(set2==length) return 1;
            bool temp=judge(input,set2,n2,newnum);
            if(temp) return 1;
        }
        if(set2-set1==1 && input[set2-1]=='0') break;
        else set2++;
    }
    return 0;
}