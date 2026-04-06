#include <iostream>
#include <cstdarg>
int sum(const int &first,...);
int main(void){
    int a,b,c,d,e,f;
    std::cin>>a>>b>>c>>d>>e>>f;
    std::cout<<sum(a,b,0)-sum(c,d,e,f,0);
}
int sum(const int &first,...){
    int count=0;
    std::va_list arg_ptr;
    va_start(arg_ptr,first);
    int i=first;
    while(i>0){
        count+=i;
        i=va_arg(arg_ptr,int);
    }
    va_end(arg_ptr);
    return count;
}