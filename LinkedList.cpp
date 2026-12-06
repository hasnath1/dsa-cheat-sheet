
#include <iostream>

#ifndef MY_CUSTOM_TYPE
#define MY_CUSTOM_TYPE

#include <iostream>
#include <stdexcept>

template <typename T>
class Node
{

public:
  T data;
  Node *next;

  Node(T value)
  {
    data = value;
    next = nullptr;
  }
};

template <typename T>
class LinkedList
{
private:
  std::size_t size = 0;
  Node<T> *head = nullptr;
  Node<T> *tail = nullptr;

public:
  LinkedList() {};
  LinkedList(const LinkedList &) = delete;
  LinkedList &operator=(const LinkedList &) = delete;

  ~LinkedList()
  {
    while (head)
    {
      Node<T> *t = head->next;
      delete head;
      head = t;
    }
  }

  std::size_t getSize() { return size; };
  bool isEmpty() { return size == 0; };

  T &front()
  {
    if (!head)
      throw std::out_of_range("LinkedList::front() : List is empty");

    return head->data;
  }

  T &back()
  {
    if (!tail)
      throw std::out_of_range("LinkedList::back() : List is empty");

    return tail->data;
  }

  void push_front(T value)
  {
    Node<T> *newNode = new Node<T>(value);
    ++size;

    if (head == nullptr && tail == nullptr)
    {
      head = newNode;
      tail = newNode;
      return;
    }

    newNode->next = head;
    head = newNode;
  }

  void push_back(T value)
  {
    Node<T> *newNode = new Node<T>(value);
    ++size;
    if (head == nullptr && tail == nullptr)
    {
      head = newNode;
      tail = newNode;
      return;
    }

    tail->next = newNode;
    tail = newNode;
  }

  void printAll()
  {
    std::cout << "[ ";
    Node<T> *temp = head;
    while (temp)
    {
      std::cout << temp->data << ",";
      temp = temp->next;
    }

    std::cout << "]";
  }

  T pop_front()
  {
    if (!head)
      throw std::out_of_range("LinkedList::pop_front() : Empty list!");

    T data = head->data;
    Node<T> *temp = head;
    head = head->next;
    delete temp;
    --size;

    if (!head) // list became empty, tail must not point to freed memory
      tail = nullptr;

    return data;
  }

  T pop_back()
  {
    if (!tail)
      throw std::out_of_range("LinkedList::pop_back() : Empty list");

    T data = tail->data;

    if (head == tail) // only one element
    {
      delete tail;
      head = nullptr;
      tail = nullptr;
      --size;
      return data;
    }

    Node<T> *temp = head;
    while (temp->next != tail)
    {
      temp = temp->next;
    }

    delete tail;
    temp->next = nullptr; // cut the link to the deleted node
    tail = temp;
    --size;

    return data;
  }

  void reverse()
  {
    Node<T> *prev = nullptr;
    Node<T> *cur = head;
    tail = head; // old head becomes the new tail
    while (cur)
    {
      Node<T> *next = cur->next;
      cur->next = prev; // flip the arrow
      prev = cur;
      cur = next;
    }
    head = prev;
  }
};

#endif