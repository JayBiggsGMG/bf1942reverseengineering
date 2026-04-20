/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
 * Entry: 008d34b0
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::clear() */

void __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<int,std::less<int>,std::allocator<int>> **)(this + 8) = this + 4;
  }
  return;
}


