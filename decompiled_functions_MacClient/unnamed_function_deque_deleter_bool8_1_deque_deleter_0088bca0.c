/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::__deque_deleter
 * Entry: 0088bca0
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned short, std::allocator<unsigned short>,
   (__bool8)1>::__deque_deleter() */

void __thiscall
std::__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::__deque_deleter
          (__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *this)

{
  Metrowerks::
  compressed_pair<std::allocator<unsigned_short>,Metrowerks::cdeque<unsigned_short*,std::allocator<unsigned_short*>>>
  ::compressed_pair((compressed_pair<std::allocator<unsigned_short>,Metrowerks::cdeque<unsigned_short*,std::allocator<unsigned_short*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


