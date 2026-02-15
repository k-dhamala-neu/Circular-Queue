#include <iostream>
#include <cmath>
#include "Queue.h"
using namespace std;

Queue::Queue(int maxSize){

    capacity = maxSize; // Maximum capacity of the queue
    arr = new int[capacity]; // Array to hold queue elements
    frontIndex = 0; // First item in the queue
    currentSize = 0; // How many elements are currently in the queue
    rearIndex = 0; // Last item in the queue

}
//=======================================================================

void Queue::enqueue(int item){ // Adds item to the queue

    if (isFull())
    {
        cout << "Invalid. Queue is already full." << endl;
    }

    else
    {
        arr[rearIndex]= item;
        rearIndex = ((rearIndex + 1) % capacity); 

        currentSize++ ;
    }
    
}

//=======================================================================
int Queue::dequeue(){ // Removes and returns front item


    if (isEmpty())
    {
        throw ("Invalid. The queue is already empty.");
    }


    int frontElement = arr[frontIndex];

    frontIndex = ((frontIndex + 1) % capacity);

    currentSize-- ;

    return frontElement; 

}

//=======================================================================
int Queue::peek(){ // Returns front item without removing

    if (isEmpty())
    {
        throw ("Invalid. The queue is empty.");
    }

    return arr[frontIndex];
}

//=======================================================================
bool Queue::isEmpty(){ // Returns true if there are no items in queue

    if (currentSize == 0){
        return true;
    }
    return false; 
} 

//=======================================================================
bool Queue::isFull(){ // Returns true if there are max number of items in queue

    if (currentSize == capacity){
        return true;
    }
    return false;

}   

//=======================================================================
int Queue::size(){ // Returns current queue size

    return currentSize; 

} 

//=======================================================================
void Queue::clear(){ // Removes all items from the queue

    frontIndex = 0;
    rearIndex = 0;
    currentSize = 0;

} 

//=======================================================================
void Queue::print(){ // Prints items in the queue

    cout << "The queue is: ";
    for (int i = 0; i < currentSize; i++)
        {
            cout << arr[((frontIndex + i) % capacity)] << " ";
        }
    cout << endl;
} 


//=======================================================================
Queue::~Queue(){
    delete[]arr; 
}