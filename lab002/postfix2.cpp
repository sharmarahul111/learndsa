
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

#define Max_Size 100
int top = -1;
char arr[Max_Size];          // stack holds characters

int priority(char c){
    if (c == '^')
        return 3;
    else if (c == '/' || c == '*')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return 0;            // for '(' 
}

void push(char c){
    if (top == Max_Size - 1){
        cout << "Stack Overflow" << endl;
        return;
    }
    arr[++top] = c;
}

char pop(){
    if (top == -1)
        return '\0';         // stack underflow
    return arr[top--];
}

char peek(){
    return arr[top];
}

bool isEmpty(){
    return top == -1;
}

int main()
{
    string ch;
    cout << "Enter the expression:" << endl;
    cin >> ch;

    const char *c = ch.c_str();
    cout << "Postfix expression: ";

    while (*c != '\0'){
        if (isalnum(*c)){                 // operand -> print directly
            cout << *c;
        }
        else if (*c == '('){              // '(' -> push
            push(*c);
        }
        else if (*c == ')'){              // ')' -> pop until '('
            while (!isEmpty() && peek() != '(')
                cout << pop();
            pop();                        // discard '('
        }
        else {                            // operator
            while (!isEmpty() &&
                   (priority(peek()) > priority(*c) ||
                   (priority(peek()) == priority(*c) && *c != '^'))){
                cout << pop();
            }
            push(*c);
        }
        c++;                              // move to next character
    }

    while (!isEmpty())                    // pop remaining operators
        cout << pop();

    cout << endl;
    return 0;
}