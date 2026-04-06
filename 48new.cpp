/*我的代码有一点长，有点难看懂。
其中很多部分是为了避免重复计算而设计的。
比如说用到了剪枝算法（减少了方阵左边、上边的重复判断）*/
/*这道题太坑了！事实上题目要求的是方阵，表述却是矩阵。
让人摸不着头脑。*/
/*netans的答案我自认为是没有我好的，但是有些部分（如整洁的判断条件）
也可以学习一下*/
#include <iostream>
#include <vector>
#include <cmath>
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
            if(A[y1][x1]==1){
                bool Flag=1;
                for(int stepSize=1;stepSize<=std::min(n-1-y1,m-1-x1);stepSize++){
                    if(Flag==0) break;
                    if(A[y1+stepSize][x1]==0 || A[y1][x1+stepSize]==0){
                        Flag=0;
                        break;
                    }
                    if(check(x1,x1+stepSize,y1,y1+stepSize,A)==1) sum++;
                }
            }
        }
    }
    printf("%d",sum);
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
    if(fabs(deltasum)<=1) return 1;
    else return 0;
}