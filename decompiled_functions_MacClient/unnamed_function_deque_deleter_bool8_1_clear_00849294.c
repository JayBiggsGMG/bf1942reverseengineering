/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::clear
 * Entry: 00849294
 * Naming: semantic
 */


/* std::__deque_deleter<char, std::allocator<char>, (__bool8)1>::clear() */

void __thiscall
std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::clear
          (__deque_deleter<char,std::allocator<char>,(__bool8)1> *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  if (*(uint *)(this + 4) < 2) {
    *(undefined4 *)(this + 0x10) = 0;
  }
  else {
    while (2 < *(uint *)(this + 4)) {
      operator_delete(*(void **)(*(int *)(this + 0xc) + *(int *)(this + 8) * 4));
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      pop_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
    }
    *(undefined4 *)(this + 0x10) = 0x100;
  }
  return;
}


