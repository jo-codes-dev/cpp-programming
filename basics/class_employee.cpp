#include<iostream>
using namespace std;
class employee{
	int emp_id;
	char emp_name[20];
	float emp_salary;
	public:
		void scan_data(){
			cout<<"enter the employee id, name & salary"<<endl;
			cin>>emp_id;
			cin.ignore();
			cin>>emp_name;
			cin>>emp_salary;
		}
		void print_data(){
			cout<<emp_id<<" "<<emp_name<<" "<<emp_salary<<endl;

		}
		void salary_hike(){
			int years,result=0;
			cout<<"Enter the no of years working"<<endl;
			cin>>years;
			if(years>=2 && years<=3){
				//5%
				result=emp_salary*1.05;
				cout<<"5% HIKE new salary= "<<result<<endl;
			}else if(years>=3 && years<5){
				//10%
				result=emp_salary*1.10;
				cout<<"10% HIKE new salary= "<<result<<endl;
			}else{
				cout<<"NO HIKE PROVOIDED"<<endl;
			}
		}

};
int main(){

	int size=5;
	employee *e=new employee[size];

	for(int i=0;i<5;i++)
		e[i].scan_data();
	for(int i=0;i<5;i++){
		e[i].print_data();
		e[i].salary_hike();
	}
	delete[] e;
	e=nullptr;
	/*
	employee e[5];
	for(int i=0;i<5;i++)
		e[i].scan_data();
	for(int i=0;i<5;i++){
		e[i].print_data();
		e[i].salary_hike();
	}
	*/
	return 0;
}
