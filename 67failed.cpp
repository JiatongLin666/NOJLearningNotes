#include <iostream>
#include <vector>
int main(void){
    int n;
    std::cin>>n;
    std::vector<int> A(n,0);
    for(int i=0;i<n;i++){
        std::cin>>A[i];
    }
    for(int i=0;i<n;){
        int pos=0;
        for(int j=0;j<n;j++){
            if(A[j]<A[i]) pos++;
        }
        if(pos==i || A[pos]==A[i]) i++;
        else{
            int temp=A[pos];
            A[pos]=A[i];
            A[i]=temp;
        }
    }
    for(const auto element:A){
        std::cout<<element<<" ";
    }
}