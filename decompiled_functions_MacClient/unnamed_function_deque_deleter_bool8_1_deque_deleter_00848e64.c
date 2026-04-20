/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::__deque_deleter
 * Entry: 00848e64
 * Naming: semantic
 */


/* std::__deque_deleter<char, std::allocator<char>, (__bool8)1>::__deque_deleter() */

void __thiscall
std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::__deque_deleter
          (__deque_deleter<char,std::allocator<char>,(__bool8)1> *this)

{
  Metrowerks::compressed_pair<std::allocator<char>,Metrowerks::cdeque<char*,std::allocator<char*>>>
  ::compressed_pair((compressed_pair<std::allocator<char>,Metrowerks::cdeque<char*,std::allocator<char*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


