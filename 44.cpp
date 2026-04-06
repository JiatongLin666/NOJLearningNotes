#include <iostream>
bool check(const int &A,const int &B,const int &C,const int &D,const int &E);
int main(void){
    int T;
    int A,B,C,D,E;
    std::cin>>T;
    for(int i=0;i<T;i++){
        std::cin>>A>>B>>C>>D>>E;
        if(check(A,B,C,D,E)==1) std::cout<<"YES";
        else std::cout<<"NO";
        if(i<T-1) std::cout<<std::endl;
    }
}
bool check(const int &A,const int &B,const int &C,const int &D,const int &E){
    if(A+B<=D && C<=E) return 1;
    else if(A+C<=D && B<=E) return 1;
    else if(B+C<=D && A<=E) return 1;
    else return 0;
}