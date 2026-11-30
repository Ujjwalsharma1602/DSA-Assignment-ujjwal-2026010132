// develop a menu driven program demonstrating following ops on simple queues
// enque(), deque(), display(), isEmpty(), isFull(), peek()


#include<iostream>
using namespace std;

class Queue{
    private:
        int arr[100];
        int n;
        int front = -1;
        int rear = -1;

    public:
        Queue(int s){
            n = s; // this would be the size of the queue as given by user and will be initiated at obj creation in constrcutor
        }

        void enque(){
            if(rear == n - 1){
                cout << "OVERFLOW EXCEPTION OCCURED !!!!!!"<< endl;
                return;
            }

            int val;
            cout << "Enter the value to be inserted : ";
            cin >> val;

            if(front == -1 && rear == -1){
                front += 1;
            }
            rear += 1;
            arr[rear] = val;
        }

        void deque(){
            if(front == -1 && rear == -1 || front > rear){
                cout << "UNDERFLOW EXCEPTION OCCURED !!!!!!" << endl;
                return;
            }


            cout << "value removed : " << arr[front]<< endl;
            front++;
        }

        void display(){
            cout << "Queue elements are :- ";
            for(int i = front; i < rear+1; i++){
                cout << arr[i] << ", ";
            }
            cout << endl;
        }

        void peek(){
            // we peak at rear only
            if(front == -1 && rear == -1 || front > rear){
                cout << "NO ELEMENT TO PEEK UPON !!!!!!" << endl;
                return;
            }

            cout << "Peek value : " << arr[rear];
        }

        void isEmpty(){
            if((front > rear) or (front == -1 and rear == -1)){
                cout << "TRUE queue is empty" << endl;
                return;
            }
            cout << "False queue is not empty" << endl;
        }


        void isFull(){
            if( ( rear == n-1)){
                cout << "TRUE queue is full" << endl;
                return;
            }
            cout << "False queue is not full" << endl;
        }
};


int main(){
    int n;
    cout << "Enter the size of queue : ";
    cin >> n;

    Queue q1(n);
    int ch = -1;

    while (true)
    {
        cout << "\n\nchoose the operation from below :- " << endl;
        cout << "1. Enque" << endl;
        cout << "2. Deque" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Is Empty" << endl;
        cout << "6. Is Full" << endl;
        cout << "7. Exit" << endl;

        cin >> ch;

        switch (ch)
        {
        case 1:
            q1.enque();
            break;
        case 2:
            q1.deque();
            break;
        case 3:
            q1.peek();
            break;
        case 4:
            q1.display();
            break;
        case 5:
            q1.isEmpty();
            break;
        case 6:
            q1.isFull();
            break;
        default:
            exit(1);
        }
    }
    

    return 0;
}
