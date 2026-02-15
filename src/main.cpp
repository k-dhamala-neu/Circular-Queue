#include <iostream>
#include <cmath>
#include "Queue.h"
using namespace std;

int user_choice;

int main()
{
    Queue UserQueue(5);

    do
    {
        do
        {
            cout << "Do you want to (1) Enqueue (2) Dequeue, (3) Peek at the queue (4) Return the current size of the queue, (5) see the queue, or (0) Exit?" << endl;
            cin >> user_choice;
        } while (user_choice < 0 or user_choice > 5);


        switch (user_choice)
        {
        case (1):
        {
            int item;
            cout << "What integer would you like to add to the queue" << endl;
            cin >> item;
            
        UserQueue.enqueue(item);
            break;
        }
        case (2):
        {
            try
            {
                int num_dequeue =UserQueue.dequeue();
                cout << "The item that was dequeued: " << num_dequeue << endl;
            }

            catch(const char* e)
            {
            cout << e << endl;
            }
            
            break;
        }
        case (3):
        {
            try
            {
                int num_peek = UserQueue.peek();
                cout << "The first item in the queue is: " << num_peek << endl;
            }

            catch(const char* e)
            {
                cout << e << endl;
            }
            break;
        }
        case (4):
        {
            int queueSize = UserQueue.size();
            cout << "The queue size is: " << queueSize << endl;
            break;
        }
         case (5):
        {
            UserQueue.print();

            break;
        }
        case (0):
        {
            UserQueue.clear();

            break;
        
        }
        }
    } while (user_choice != 0);
    return 0;
}