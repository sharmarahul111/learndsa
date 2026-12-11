#include <cctype>
#include<iostream>
using namespace std;
#define MAX_SIZE 10
int arr[MAX_SIZE];
int top=-1;
void push(char data){
	if(top==MAX_SIZE-1){
		cout <<"Stack full";
		return;
	};
	arr[++top] = data;
}
char pop(){
	if (top==-1) return -1;
	return arr[top--];
}
char peek(){
	return arr[top];
}

int priority(char c){
	if (c=='^') return 3;
	else if (c=='/' || c=='*') return 2;
	else return 1;
}

int main(){
	string ch;
	cout << "Enter expression: ";
	cin >> ch;
	const char *c = ch.c_str();
	while(*c!='\0'){
		if (isalnum(*c))
			cout << *c;
		else if (*c == '(')
			push(*c);
		else if (*c == ')'){
			while(peek()!='(')
				cout << pop();
			pop();
		} else {
			while (top != -1 && peek() != '(' && priority(*c) <= priority(peek())) {
				cout << pop();
			}
			push(*c);
		}
		c++;
	}
	while(top!=-1){
		cout << pop();
	}
	cout << endl;
}