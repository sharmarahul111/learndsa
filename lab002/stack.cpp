#include<iostream>
#define MAX_SIZE 10
using namespace std;
class Stack {
	private:
		int top;
		int arr[MAX_SIZE];
	public:
		Stack(){
			top=-1;
		}
		void push(int data){
			if(top==MAX_SIZE-1){
				cout << "Stack full";
				return;
			}
			arr[++top] = data;

		}
		void pop(){
			if(top==-1){
				cout << "Stack empty\n";
				return;
			}
			cout << arr[top--] << endl;
		}
		void peek(){
			if(top==-1){
				cout << "Stack empty\n";
				return;
			}
			cout << arr[top] << endl;
		}
		void display(){
			if(top==-1){
				cout << "Stack empty\n";
				return;
			}
			cout << "The elements of the stack are:";
			for (int i=top; i>=0; i--) {
				cout << arr[i] << " ";
			}
			cout << endl;
		}
};
int main(){
	int choice;
	Stack stack;
	cout << "---- Stack Implementation ----" << endl;
	do {
		cout << "1. Display stack\n";
		cout << "2. Push data\n";
		cout << "3. Pop data\n";
		cout << "4. Exit\n";
		cout << "Enter choice: ";
		cin >> choice;

		switch (choice) {
			case 1:
				stack.display();
				break;
			case 2:
				int data;
				cout << "Enter data:";
				cin >> data;
				stack.push(data);
				break;
			case 3:
				stack.pop();
				break;
			default:
				break;
		}
	} while (choice!=4);
	return 0;
}