/*
 * Program: Battlefield 1942
 * Function: std::set<int,std::less<int>,std::allocator<int>>::set
 * Entry: 008d3218
 * Naming: semantic
 */


/* std::set<int, std::less<int>, std::allocator<int> >::set() */

void __thiscall
std::set<int,std::less<int>,std::allocator<int>>::set
          (set<int,std::less<int>,std::allocator<int>> *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(set<int,std::less<int>,std::allocator<int>> **)(this + 8) = this + 4;
  return;
}


