/*
 * Program: Battlefield 1942
 * Function: std::stack<int,std::deque<int,std::allocator<int>>>::empty
 * Entry: 00848308
 * Naming: semantic
 */


/* std::stack<int, std::deque<int, std::allocator<int> > >::empty() const */

ulonglong __thiscall
std::stack<int,std::deque<int,std::allocator<int>>>::empty
          (stack<int,std::deque<int,std::allocator<int>>> *this)

{
  return (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x24)) << 0x20) >> 0x25;
}


