
#include <iostream>

// Linked List
// Recursion : Merge sort, tower of hanoi , binary search
// Searching
// Sorting algorithms using iteration and recursion
#include "./LinkedList.cpp"

using namespace std;

int main()
{
  LinkedList<int> list;
  list.push_back(1);
  list.push_back(2);
  list.push_back(3);
  list.push_front(0);
  list.printAll(); // [ 0,1,2,3,]
  std::cout << "  size=" << list.getSize() << "\n";

  list.pop_back();
  list.printAll(); // [ 0,1,2,]
  std::cout << "  size=" << list.getSize() << ", back=" << list.back() << "\n";

  list.pop_front();
  list.printAll(); // [ 1,2,]
  std::cout << "  size=" << list.getSize() << ", front=" << list.front() << "\n";

  // pop until empty, then reuse the list
  list.pop_back();
  list.pop_back();
  std::cout << "empty? " << list.isEmpty() << ", size=" << list.getSize() << "\n";

  list.push_back(7);
  list.push_front(6);
  list.printAll(); // [ 6,7,]
  std::cout << "\n";

  list.pop_front();
  list.pop_front();
  list.push_back(9);
  list.push_back(99);
  list.push_back(23);
  list.push_back(3);
  list.push_front(12);
  list.push_front(2);
  list.printAll(); // [ 9,]
  std::cout << "\n";
  list.reverse();
  list.printAll();

  return 0;
}
