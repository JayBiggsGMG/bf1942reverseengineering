/*
 * Program: Battlefield 1942
 * Function: std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::empty
 * Entry: 0088bd5c
 * Naming: semantic
 */


/* std::queue<unsigned short, std::deque<unsigned short, std::allocator<unsigned short> > >::empty()
   const */

ulonglong __thiscall
std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::empty
          (queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>> *this)

{
  return (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x14)) << 0x20) >> 0x25;
}


