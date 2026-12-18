#include<iostream>
#define MAX_SIZE 5
using namespace std;
class Queue {
	private:
		int front, rear;
		int arr[MAX_SIZE];
	public:
		Queue(){
			front = rear = -1;
		}
		void enqueue(int data){
			if ((rear+1)%MAX_SIZE == front) {
				cout << "Queue full" << endl;
			} else if (front == -1 && rear == -1) {
				front = rear = 0;
				arr[rear] = data;
			} else {
				rear = (rear+1)%MAX_SIZE;
				arr[rear] = data;
			}
		}
		void dequeue(){
			if (front == -1 && rear == -1) {
				cout << "Queue empty" << endl;
			} else if (front == rear) {
				cout << arr[rear];
				front = rear = -1;
			} else if (front==0) {
				cout << arr[front];
				front = MAX_SIZE - 1;
			} else {
				cout << arr[front--] << endl;
			}
		}
		void display(){
			if (front == -1 && rear == -1) {
				cout << "Queue empty" << endl;
			} else {
				for (int i=front; i!=rear; i=(i+1)) {
					cout << arr[i] << " ";
				}
				cout << endl;

			}
		}
};
int main(){
	Queue q;
	int choice;
	cout << "---Queue program---" << endl;
	cout << "1. Enqueue" << endl;
	cout << "2. Dequeue" << endl;
	cout << "3. Display" << endl;
	cout << "4. Exit" << endl;
	do {
		cout << "Enter choice: ";
		cin >> choice;
		while (choice < 1 || choice >4) {
			cout << "Enter valid option: ";
			cin >> choice;
		}
		switch (choice) {
			case 1:
				cout << "Enter data: ";
				int data;
				cin >> data;
				q.enqueue(data);
				break;
			case 2:
				q.dequeue();
				break;
			case 3:
				q.display();
				break;
			default:
				break;
		
		}

	} while (choice != 4);
	return 0;
}