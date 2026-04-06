#include <iostream>
#include <deque>
std::deque<int> A;
int putin(int num, const int &k);
bool check(const int &d);
int main(void){
    int n,k,sum=0;
    std::cin>>n>>k;
    for(int i=1;i<n;i++){
        A.clear();
        int d=putin(i,10);
        if(check(d)==0) continue;
        else{
            A.clear();
            d=putin(i,k);
            if(check(d)==0) continue;
            else sum+=i;
        }
    }
    std::cout<<sum<<std::endl;
}
int putin(int num, const int &k){
    int i=0;//位数
    while(num!=0){
        A.push_front(num%k);
        num/=k;
        i++;
    }
    return i;
}
bool check(const int &d){
    /*while(!A.empty()){
        if(A.front()!=A.back()) return 0;
        else{
            A.pop_back();
            A.pop_front();
        }
    }
    return 1;*/
    //本来想这样写，后来发现奇数个时会出现没有元素了还pop out的情况，这是有问题的。
    for(int i=0;i<(d>>1);i++){
        if(A.front()!=A.back()) return 0;
        else{
            A.pop_back();
            A.pop_front();
        }
    }
    return 1;
}