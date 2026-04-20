/*
 * Program: Battlefield 1942
 * Function: std::deque<int,std::allocator<int>>::deque
 * Entry: 00848284
 * Naming: semantic
 */


/* std::deque<int, std::allocator<int> >::deque() */

void __thiscall std::deque<int,std::allocator<int>>::deque(deque<int,std::allocator<int>> *this)

{
  __deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::__deque_deleter
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
  return;
}


