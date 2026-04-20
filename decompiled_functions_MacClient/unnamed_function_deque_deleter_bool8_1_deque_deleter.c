/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::__deque_deleter
 * Entry: 007e8e80
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned long, std::allocator<unsigned long>, (__bool8)1>::__deque_deleter()
    */

void __thiscall
std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::__deque_deleter
          (__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this)

{
  Metrowerks::
  compressed_pair<std::allocator<unsigned_long>,Metrowerks::cdeque<unsigned_long*,std::allocator<unsigned_long*>>>
  ::compressed_pair((compressed_pair<std::allocator<unsigned_long>,Metrowerks::cdeque<unsigned_long*,std::allocator<unsigned_long*>>>
                     *)this);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


