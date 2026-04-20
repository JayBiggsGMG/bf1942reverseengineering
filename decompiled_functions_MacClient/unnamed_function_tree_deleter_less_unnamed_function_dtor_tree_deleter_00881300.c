/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
 * Entry: 00881300
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::~__tree_deleter() */

void __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


