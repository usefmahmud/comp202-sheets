#include "List.h"

List::List()
{
  capacity = 100;
  last = -1;

  listArray = new Type[capacity];
}

List::List(int size)
{
  capacity = size;
  last = -1;

  listArray = new Type[capacity];
}

void List::insert(Type x, Position p)
{
  if (last == capacity - 1)
  {
    cout << "List is full" << endl;
    return;
  }

  if (p < 0 || p > last + 1)
  {
    cout << "Invalid position" << endl;
    return;
  }

  for (int i = last; i >= p; i--)
  {
    listArray[i + 1] = listArray[i];
  }

  listArray[p] = x;
  last++;
}

Position List::locate(Type x)
{
  for (int i = 0; i <= last; i++)
  {
    if (listArray[i] == x)
    {
      return i;
    }
  }

  return -1;
}

Type List::retrieve(Position p)
{
  if (p < 0 || p > last)
  {
    cout << "Invalid position" << endl;
    return -1;
  }

  return listArray[p];
}

void List::remove(Position p)
{
  if (p < 0 || p > last)
  {
    cout << "Invalid position" << endl;
    return;
  }

  for (int i = p; i < last; i++)
  {
    listArray[i] = listArray[i + 1];
  }

  last--;
}

Position List::next(Position p)
{
  if (p < 0 || p > last)
  {
    cout << "Invalid position" << endl;
    return -1;
  }

  return p + 1;
}

Position List::previous(Position p)
{
  if (p < 0 || p > last)
  {
    cout << "Invalid position" << endl;
    return -1;
  }

  return p - 1;
}

void List::makeNull()
{
  last = -1;
}

Type List::first()
{
  if (last == -1)
  {
    cout << "List is empty" << endl;
    return -1;
  }

  return listArray[0];
}

void List::printList()
{
  for (int i = 0; i <= last; i++)
  {
    cout << listArray[i] << " ";
  }
  cout << endl;
}

Position List::end()
{
  return last + 1;
}
