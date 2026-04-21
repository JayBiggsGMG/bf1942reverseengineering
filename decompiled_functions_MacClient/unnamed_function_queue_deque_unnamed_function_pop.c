/*
 * Program: Battlefield 1942
 * Function: std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::pop
 * Entry: 0088bd04
 * Naming: semantic
 */


/* std::queue<unsigned short, std::deque<unsigned short, std::allocator<unsigned short> > >::pop()
    */

void __thiscall
std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::pop
          (queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>> *this)

{
  __deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::pop_front
            ((__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *)this);
  return;
}


