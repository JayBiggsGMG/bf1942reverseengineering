/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
 * Entry: 007e9348
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::pop_front() */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this)

{
  int iVar1;
  
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  iVar1 = *(int *)(this + 8);
  *(int *)(this + 8) = iVar1 + 1;
  if (iVar1 + 1 != *(int *)this) {
    return;
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}


