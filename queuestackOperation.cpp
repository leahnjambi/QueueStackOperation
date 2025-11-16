#include <iostream>
#include <string>
#include <queue>
#include <stack>

using namespace std;



stack<string> printedstack;
queue<string> printqueue;
		
void addDocument(const string& document){
	printqueue.push(document);
	cout << "Added Document" << document << "to queue";
}
void printDocument(){
	if(printqueue.empty()){
		cout << "The queue is empty";
		return;
				
	}else{
		string document = printqueue.front();
		printqueue.pop();
		printedstack.push(document);
		cout << "Printed" << document << endl;
	}
}
void undoprint(){
	if(printedstack.empty()){
		cout << "The stack is Empty" << endl;
		return;
	}else{
		string document =printedstack.top();		
		printqueue.push(document);
	}
}

int main(){
	int choice;
	string document;
	
	cout << "Make choice";
	cout << "1.Add document";
	cout << "2.Print document";
	cout << "3.undo Printing";
	cout << "Enter Your Choice";
	cin >> choice;
	
	switch(choice){
		case 1 :{
			cout << "Enter document name";
			cin >> document;
			addDocument(document);
			break;
		} 
			
		case 2 :{
			printDocument();
			
			break;
		}
		case 3 :{
			undoprint();
			break;
		}
		default: 
			cout << "Invalid Choice";
		break;
		
	}
	return 0;
	
	
	
}
