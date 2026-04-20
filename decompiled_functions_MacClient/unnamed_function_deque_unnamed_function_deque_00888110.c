/*
 * Program: Battlefield 1942
 * Function: std::deque<unsigned_int,std::allocator<unsigned_int>>::deque
 * Entry: 00888110
 * Naming: semantic
 */


/* std::deque<unsigned int, std::allocator<unsigned int> >::deque() */

void __thiscall
std::deque<unsigned_int,std::allocator<unsigned_int>>::deque
          (deque<unsigned_int,std::allocator<unsigned_int>> *this)

{
  __deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::__deque_deleter
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
  return;
}


