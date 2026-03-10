#include "List.h"
#include "operations.h"

int main()
{
  List L;

  L.insert(1, 0);
  L.insert(2, 1);
  L.insert(3, 2);
  L.insert(4, 3);
  L.insert(5, 4);
  L.insert(4, 5);

  cout << "Initial List: ";
  L.printList();


  List purgedList = Purge(L);
  cout << "Purged List: ";
  purgedList.printList();

  List reversedList = Reverse(L);
  cout << "Reversed List: ";
  reversedList.printList();

  InsertXAfterY(L, 10, 3);
  cout << "List after inserting 10 after 3: ";
  L.printList();

  return 0;
}
