#include<iostream>
using namespace std;

class queue{
    int* arr;
    int f,r;
    int size;

public:
    queue(int s){
        size = s;
        arr = new int[size];
        f = r = -1;
    }

    void enqueue(int value){

        if(r == size - 1){
            cout<<"Queue is Overflow !!"<<endl;
            return;
        }

        else if(f == -1){
            f = 0;
            r = 0;
        }

        else{
            r++;
        }

        arr[r] = value;
    }

    void display(){
        for(int i = f; i <= r; i++){
            cout<<arr[i]<<" ";
        }
    }
};

int main(){

    cout<<"Enter the size of array: ";
    int s;
    cin>>s;

    queue q(s);

    int v;
    cout<<"Enter values in the queue: ";

    for(int i = 0; i < s; i++){
        cin>>v;
        q.enqueue(v);
    }

    q.display();

    return 0;
}
