/*
 * Program: Battlefield 1942
 * Function: std::deque<unsigned_short,std::allocator<unsigned_short>>::deque
 * Entry: 0088bc80
 * Naming: semantic
 */


/* std::deque<unsigned short, std::allocator<unsigned short> >::deque() */

void __thiscall
std::deque<unsigned_short,std::allocator<unsigned_short>>::deque
          (deque<unsigned_short,std::allocator<unsigned_short>> *this)

{
  __deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::__deque_deleter
            ((__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *)this);
  return;
}


