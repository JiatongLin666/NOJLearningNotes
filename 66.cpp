#include <iostream>
int getAns(const int &x, const int &y);
int main(void){
    int bx,by,px,py;
    std::cin>>bx>>by>>px>>py;
    int ans;
    while(bx>0 && by>0 && px>0 && py>0){
        if(bx==px && by==py) ans=0;
        else if(px>bx || py>by) ans=getAns(bx-1,by-1);
        else ans=getAns(bx-1,by-1)-getAns(px-1,py-1)*getAns(bx-px,by-py);
        std::cout<<ans<<std::endl;
        std::cin>>bx>>by>>px>>py;
    }
}
int getAns(const int &x, const int &y){
    int down=x+y;
    int up=x<y?x:y;
    long long int high=1,low=1;    
    for(int i=down;i>=down-up+1;i--){
        high*=i; 
    }
    for(int i=1;i<=up;i++){
        low*=i;
    }
    long long ans=high/low;
    return ans;
}