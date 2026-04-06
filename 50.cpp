#include <iostream>
#include <vector>
#include <cmath>
int main(void){
    int n,detstate=1;
    std::cin>>n;
    std::vector<std::vector<double>> A(n,std::vector<double>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            std::cin>>A[i][j];
        }
    }
    for(int line1=0;line1<n;line1++){
        if(fabs(A[line1][line1])<=1e-7){
            bool iszero=1;
            for(int line2=line1+1;line2<n;line2++){
                if(A[line2][line1]!=0){
                    for(int j=0;j<n;j++){
                        double temp=A[line1][j];
                        A[line1][j]=A[line2][j];
                        A[line2][j]=temp;
                    }
                    iszero=0;
                    detstate*=-1;
                    break;
                }
            }
            if(iszero){
                std::cout<<"0\n";
                return 0;
            }
        }
        for(int line2=line1+1;line2<n;line2++){
            double times=A[line2][line1]/A[line1][line1];
            for(int j=0;j<n;j++){
                A[line2][j]=A[line2][j]-times*A[line1][j];
            }
        }
        /*for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                printf("%.4lf ",A[i][j]);
            }
            printf("\n");
        }
        printf("\n");*/
    }
    double ans=1.*detstate;
    for(int i=0;i<n;i++){
        ans*=A[i][i];
    }
    printf("%.lf\n",ans);
    return 0;
}