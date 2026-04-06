/*我的代码有一点长，有点难看懂。
其中很多部分是为了避免重复计算而设计的。
如果题目问的是矩阵个数，那么这个答案没有任何问题。*/
#include <iostream>
#include <vector>
bool check(const int &x1,const int &x2, const int &y1, const int &y2, \
    const std::vector<std::vector<int>> &A);
int main(void){
    int n,m,sum=0;
    std::cin>>n>>m;
    std::vector<std::vector<int>> A(n,std::vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            std::cin>>A[i][j];
        }
    }
    for(int y1=0;y1<=n-2;y1++){
        for(int x1=0;x1<=m-2;x1++){//对起始点的配置
            if(A[y1][x1]==1){//第一次初筛
                bool Flag1=1;//判断左边是不是都是1
                for(int y2=y1+1;y2<=n-1;y2++){
                    if(Flag1==0) break;
                    else{
                        if(A[y2][x1]==1){
                            bool Flag2=1;//判断上边是不是都是1
                            for(int x2=x1+1;x2<=m-1;x2++){//对终止点的配置
                                if(Flag2==0) break;
                                else{
                                    if(A[y1][x2]==1){
                                        if(check(x1,x2,y1,y2,A)==1){
                                            sum++;
                                            std::cout<<y1<<" "<<x1<<" "<<y2<<" "<<x2<<std::endl;
                                        }
                                    }
                                    else Flag2=0;
                                }
                            }
                        }
                        else Flag1=0;
                    }
                }
            }
        }
    }
    std::cout<<sum<<"\n";
}
bool check(const int &x1,const int &x2, const int &y1, const int &y2, \
    const std::vector<std::vector<int>> &A){
    for(int i=x1+1;i<=x2;i++){
        if(A[y2][i]==0) return 0;
    }
    for(int i=y1+1;i<=y2-1;i++){
        if(A[i][x2]==0) return 0;
    }
    int sum0=0,sum1=0;
    for(int i=y1+1;i<=y2-1;i++){
        for(int j=x1+1;j<=x2-1;j++){
            if(A[i][j]==1) sum1++;
            else sum0++;
        }
    }
    int deltasum=sum1-sum0;
    if(deltasum<=1 && deltasum>=-1) return 1;
    else return 0;
}