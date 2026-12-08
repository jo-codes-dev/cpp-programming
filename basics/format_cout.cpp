#include<iostream>
using namespace std;

int main(){
	/* In cpp there are no format specifiers as c programming
	 * to print the hexadecimal and octal values we can use 
	 * sepcifiers such as "hex" and "oct"
	 * it will print in hexadeimal and octal formats
	 * but to get the 0x__[as hex] and 0__[as oct]
	 * we should use "showbase" from ther onwards it 
	 * will show base for all to end that use "noshowbase"
	 */
	int x=123;
	cout<<x<<endl;
	cout<<showbase;
	cout<<x;
	/* "uppercase" will print the hexadecimals 0XAA in uppercase
	 */
	cout<<uppercase<<showpos;
	cout<<"enter x value\n";
	cin>>x;
	cout<<"x="<<x<<endl;
	cout<<hex<<"x="<<x<<endl;
	int y=45;
	int z=0x123;
	cout<<y<<endl;
	cout<<oct<<"x="<<x<<' '<<"y="<<y<<' '<<"y="<<z<<endl;
	cout<<dec<<"x="<<x<<" "<<"y="<<y<<' '<<"z="<<z<<endl;
	cout<<noshowpos<<"x="<<x<<" "<<"y="<<y<<' '<<"z="<<z<<endl;
	cout<<nouppercase<<x<<' '<<y<<' '<<z<<' '<<endl;	
	cout<<z<<noshowbase<<' '<<z<<endl;
	cout<<"Enter z:\n";
	/* to take input as hexa or octal we should use this "hex"before input of variable
	 */
	cin>>hex>>z;
	cout<<"z="<<hex<<showbase<<z<<oct<<' '<<z<<endl;
	cin>>y;
	cout<<oct<<y<<endl;

	return 0;
}
