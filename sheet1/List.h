#ifndef LIST_H
#define LIST_H

#include <iostream>
using namespace std;

typedef int Position;
typedef int Type;

class List
{
  Position last;
  int capacity;
  Type *listArray;

public:
  List();
  List(int size);
  void insert(Type x, Position p);
  Position locate(Type x);
  Type retrieve(Position p);
  void remove(Position p);
  Position next(Position p);
  Position previous(Position p);
  void makeNull();
  Type first();
  void printList();
  Position end();
};

#endif
