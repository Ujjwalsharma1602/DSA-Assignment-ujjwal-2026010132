// develop a menu driven program demonstrating following ops on CIRCULAR queues
// enque(), deque(), display(), isEmpty(), isFull(), peek()

// CIRCULAR QUEUE
// QUEUE IS FULL WHEN => REAR = 4, FRONT = 5
// quque is empty when , front > rear

// ALSO INCREMENT CODITION CHANGE TO FRONT = (FRONT + 1) % SIZE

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
            if(front == (rear + 1) % n){
                cout << "OVERFLOW EXCEPTION OCCURED !!!!!!"<< endl;
                return;
            }

            int val;
            cout << "Enter the value to be inserted : ";
            cin >> val;

            if(front == -1 && rear == -1){
                front = (front + 1) % n;
            }
            rear = (rear + 1) % n;
            arr[rear] = val;
        }

        void deque(){
            if(front == -1 && rear == -1 || front == rear+1){
                cout << "UNDERFLOW EXCEPTION OCCURED !!!!!!" << endl;
                front = -1;
                rear = -1;
                return;
            }


            cout << "value removed : " << arr[front]<< endl;
            front = (front + 1) % n;
        }

        void display(){
            cout << "Queue elements are :- ";

            if (rear < front){
                for(int i = front; i < n; i++){
                    cout << arr[i] << ", ";
                }
                for(int i = rear; i < front; i++){
                    cout << arr[i] << ", ";
                }                
            }
            else{
                for(int i = front; i < rear+1; i++){
                    cout << arr[i] << ", ";
                }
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
            if((front == -1 && rear == -1 || front == rear+1)){
                cout << "TRUE queue is empty" << endl;
                return;
            }
            cout << "False queue is not empty" << endl;
        }


        void isFull(){
            if( front == (rear + 1) % n){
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
