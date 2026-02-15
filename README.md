## How to Build and Run

To compile:
```bash
g++ main.cpp Queue.cpp -I../include -o queue
```

To run:
```bash
./queue
```

## File Structure

- `include/Queue.h` - Header file that declares Queue class and initializes methods
- `src/Queue.cpp` - Implements the queue methods initializes in `include/Queue.h`
- `src/main.cpp` - Main program with switch case menu that creates circular queue
- `tests/TESTING.md` - Documentation of test cases; screenshots used are located in `tests/screenshots`

## Example Usage

The queue functions available in the program are:
1. Enqueue - Adds an inputted item to the queue
2. Dequeue - Removes and returns front item
3. Peek - Returns front item without removing the item
4. Size - Returns the current queue size
5. Print - Prints the queue list
0. Exit - Exits the program

