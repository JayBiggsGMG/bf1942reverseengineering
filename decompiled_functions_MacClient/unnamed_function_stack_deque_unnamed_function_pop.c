/*
 * Program: Battlefield 1942
 * Function: std::stack<int,std::deque<int,std::allocator<int>>>::pop
 * Entry: 008482a4
 * Naming: semantic
 */


/* std::stack<int, std::deque<int, std::allocator<int> > >::pop() */

void __thiscall
std::stack<int,std::deque<int,std::allocator<int>>>::pop
          (stack<int,std::deque<int,std::allocator<int>>> *this)

{
  __deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
  return;
}


