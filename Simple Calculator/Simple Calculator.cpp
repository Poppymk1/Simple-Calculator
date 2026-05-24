#include<iostream>
using namespace std;
int main(){
	float num1,num2;
	char op;
	
	cout<<"----Simple Calculator----"<<endl;
	cout<<"Enter First Number: ";
	cin>>num1;
	
	cout<<"Enter Second Number: ";
	cin>>num2;
	
	cout<<"Enter Operator(ex:+,-,/,*): ";
	cin>>op;
	
	switch (op){
		case '+':
			cout<<"Result: "<<num1+num2;
			break;
		case '-':
			cout<<"Result: "<<num1-num2;
			break;
		case '*':
			cout<<"Result: "<<num1*num2;
			break;
		case '/':
			if(num2!=0)
			cout<<"Result: "<<num1/num2;
			else
			cout<<"Error! Divison by Zero.";
			break;
		default:
			cout<<"Error! Invalid Operator.";
	}
	return 0;
	}
	

