#include<iostream>
using namespace std;

int main(){
	int count[5] = {};
	char grade;
	cout << "Please input grade of each student (A-F) or input 0 to exit." << endl;
	int i = 1;
		do{
			cout << "Student [" << i << "]: ";
			cin >> grade;
			if(grade=='A'){
				i++;
				count[0]++;
			}else if(grade=='B'){
				i++;
				count[1]++;
			}else if(grade=='C'){
				i++;
				count[2]++;
			}else if(grade=='D'){
				i++;
				count[3]++;
			}else if(grade=='F'){
				i++;
				count[4]++;
			}else if(grade=='0'){
				break;
			}else{ 
				cout << "Wrong input. Please input again." << endl;
			} 
			}
			while(true);
	
	
	cout << "In total " << i-1 << " students." << endl;
	cout << "A = " << count[0] <<", ";
	cout << "B = " << count[1] <<", ";
	cout << "C = " << count[2] <<", ";
	cout << "D = " << count[3] <<", ";
	cout << "F = " << count[4];
	
	return 0;
}
