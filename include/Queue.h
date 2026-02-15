#ifndef QUEUE_H
#define QUEUE_H

class Queue {
    private:
        int *arr; // Array to hold queue elements
        int capacity; // Maximum capacity of the queue
        int frontIndex; // Index of the first item in the queue
        int currentSize; // Current size of elements in the queue
        int rearIndex; // Index of the last item in the queue



    public:
        Queue(int maxSize);
        ~Queue(); 

        // Functions
        void enqueue(int item); // Adds item to the queue
        int dequeue(); // Removes and returns front item
        int peek(); // Returns front item without removing
        bool isEmpty(); // Returns true if there are no items in queue
        bool isFull(); // Returns true if there are max number of items in queue
        int size(); // Returns current queue size
        void clear(); // Removes all items from the queue
        void print(); // Prints the queue

};


#endif 