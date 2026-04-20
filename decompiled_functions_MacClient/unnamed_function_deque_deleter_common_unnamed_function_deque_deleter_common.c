/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::__deque_deleter_common
 * Entry: 0085b42c
 * Naming: semantic
 */


/* std::__deque_deleter_common<unsigned long, std::allocator<unsigned long>
   >::__deque_deleter_common() */

void __thiscall
std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::__deque_deleter_common
          (__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *this)

{
  Metrowerks::details::
  compressed_pair_imp<std::allocator<unsigned_long>,Metrowerks::cdeque<unsigned_long*,std::allocator<unsigned_long*>>,1>
  ::compressed_pair_imp
            ((compressed_pair_imp<std::allocator<unsigned_long>,Metrowerks::cdeque<unsigned_long*,std::allocator<unsigned_long*>>,1>
              *)this);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


