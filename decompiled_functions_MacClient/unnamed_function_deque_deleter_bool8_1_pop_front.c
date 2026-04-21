/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
 * Entry: 007e8ed4
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned long, std::allocator<unsigned long>, (__bool8)1>::pop_front() */

void __thiscall
std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
          (__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x24) == 1) {
    clear(this);
  }
  else {
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
    iVar1 = *(int *)(this + 0x20);
    *(uint *)(this + 0x20) = iVar1 + 1U;
    if (0xff < iVar1 + 1U) {
      while (0xff < *(uint *)(this + 0x20)) {
        operator_delete(*(void **)(*(int *)(this + 0x1c) + *(int *)(this + 0x18) * 4));
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        pop_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                  (this + 0x10));
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -0x80;
      }
    }
  }
  return;
}


