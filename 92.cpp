#include <iostream>
#include <string>
int main(void){
    int ans=0;
    std::string pre,now;
    getline(std::cin,pre);
    getline(std::cin,now);
    for(int i=0;i<=1;i++){
        char pres=pre[i],nows=now[i];
        if(pres<=nows) ans+=nows-pres;
        else ans+=26+(nows-pres);
    }
    
    for(int i=2;i<=5;i++){
        char pres=pre[i]-'0',nows=now[i]-'0';
        if(nows>=pres) ans+=nows-pres;
        else ans+=10+(nows-pres);
    }
    std::cout<<ans<<std::endl;
}