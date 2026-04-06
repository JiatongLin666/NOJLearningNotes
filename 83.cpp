/*83.动态规划打字机。
我觉得还是要注意索引、大小之类的要匹配，可以拿较小的数来验证。
另外，注意在提交时不要忘了把调试信息删掉。 */
#include <iostream>
#include <vector>
#include <string>
std::vector<int> f={0,1,2,3};
int getF(int index);
int main(void){
    std::string input;
    getline(std::cin,input);
    int Unum=0,Nnum=0;
    long long ans=1;
    char preC=0;
    for(auto c:input){
        if(c=='m' || c=='w'){
            ans=0;
            break;
        }else{
            if(c=='u') Unum++;
            if(c=='n') Nnum++;
            if(preC=='u' && c!='u'){
                ans*=getF(Unum);
                Unum=0;
            }
            if(preC=='n' && c!='n'){
                ans*=getF(Nnum);
                Nnum=0;
            }//我对这一段代码很满意，我觉得写得挺漂亮的。
            preC=c;
        } 
    }
    if(Unum>0) ans*=getF(Unum);
    if(Nnum>0) ans*=getF(Nnum);
    std::cout<<ans<<std::endl;
}
int getF(int index){
    if(index>f.size()-1){
        for(int i=f.size();i<=index;i++){
            f.push_back(f[i-1]+f[i-2]);
        }
    }
    return f[index];
}