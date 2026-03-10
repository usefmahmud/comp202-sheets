#include "operations.h"

List Purge(List L)
{
  List newList;

  for (Position p = 0; p < L.end(); p++)
  {
    Type x = L.retrieve(p);
    if (newList.locate(x) == -1)
    {
      newList.insert(x, newList.end());
    }
  }

  return newList;
}

List Reverse(List L)
{
  List newList;

  for (Position p = L.end() - 1; p >= 0; p--)
  {
    Type x = L.retrieve(p);
    newList.insert(x, newList.end());
  }

  return newList;
}

void InsertXAfterY(List &L, Type x, Type y)
{
  Position p = L.locate(y);
  if (p == -1)
  {
    cout << "Element not found" << endl;
    return;
  }

  L.insert(x, p + 1);
}
