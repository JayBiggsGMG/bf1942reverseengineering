/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::pop_front
 * Entry: 00848f00
 * Naming: semantic
 */


/* std::__deque_deleter<char, std::allocator<char>, (__bool8)1>::pop_front() */

void __thiscall
std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::pop_front
          (__deque_deleter<char,std::allocator<char>,(__bool8)1> *this)

{
  if (*(int *)(this + 0x14) == 1) {
    clear(this);
  }
  else {
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    while (0x3ff < *(uint *)(this + 0x10)) {
      operator_delete(*(void **)(*(int *)(this + 0xc) + *(int *)(this + 8) * 4));
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      pop_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + -0x200;
    }
  }
  return;
}


