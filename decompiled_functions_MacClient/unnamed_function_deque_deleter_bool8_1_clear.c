/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::clear
 * Entry: 007e92d0
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned long, std::allocator<unsigned long>, (__bool8)1>::clear() */

void __thiscall
std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::clear
          (__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this)

{
  *(undefined4 *)(this + 0x24) = 0;
  if (*(uint *)(this + 0x14) < 2) {
    *(undefined4 *)(this + 0x20) = 0;
  }
  else {
    while (2 < *(uint *)(this + 0x14)) {
      operator_delete(*(void **)(*(int *)(this + 0x1c) + *(int *)(this + 0x18) * 4));
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      pop_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                (this + 0x10));
    }
    *(undefined4 *)(this + 0x20) = 0x40;
  }
  return;
}


