#include<iostream>
using namespace std;

int main(){
	/*format specifiers for float is not used instead 
	 * %f=normal 
	 * %g we use "fixed"
	 * %e we use "scientific"
	 */
	int x=10;
	cout<<x;
	float f=10;
	double d=20;
	cout<<f<<endl;
	cout<<scientific<<f<<endl;
	cout<<"double"<<d<<endl;
	cout<<fixed<<f<<endl;
	cout<<"double:"<<d<<endl;

	return 0;
}
