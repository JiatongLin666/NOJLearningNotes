/*65.三分查找。
这一题最需要注意的是找到了以后就及时地break，很重要！
另外，要对每一种情况都完整地列举出来。*/
#include <iostream>
#include <vector>
void print(const int &pin, const int &num);
int main(void){
    int n;
    std::cin>>n;
    std::vector<int> A(n,0);
    for(int i=0;i<n;i++){
        std::cin>>A[i];
    }
    int key;
    std::cin>>key;
    int leftside=0;
    int rightside=n-1;
    while(1){
        if(leftside==rightside){
            if(key==A[leftside]){
                print(rightside,key);
                break;
            }
            else{
                print(-1,key);
                break;
            }
        }
        else if(key>A[rightside] || key<A[leftside]){
            print(-1,key);
            break;
        }
        else{
            int mid1=leftside+(rightside-leftside)/3;
            int mid2=rightside-(rightside-leftside)/3;
            if(A[mid1]==key){
                print(mid1,key);
                break;
            }
            else if(A[mid2]==key){
                print(mid2,key);
                break;
            }
            else if(key<A[mid1]) rightside=mid1-1;
            else if(key>A[mid2]) leftside=mid2+1;
            else /*if(key>A[mid1] && key<A[mid2])*/{
                leftside=mid1+1;
                rightside=mid2-1;
            }
        }
    }
}
void print(const int &pin, const int &num){
    printf("%d in [%d]",num,pin);
}