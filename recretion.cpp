#include<iostream>
using namespace std;
void count(int n){
	if(n>0){
		cout<<n<<" "<<endl;
		count(n-1);
	}	
}
int main(){
	count(10);
}
