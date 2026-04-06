#include <iostream>
using namespace std;
int main(void){
	int n;
	cin>>n;
	for(int i=0;i<n;i++){
		int outnumber=i;
		bool Flag=1;
		for(int j=0;j<n;j++){
			if(j<n-1) cout<<outnumber<<" ";
			else cout<<outnumber;
			if(outnumber==0) Flag=0;
			if(Flag==0) outnumber++;
			else outnumber--;
		}
		if(i<n-1) cout<<endl;
	}
	return 0;
}