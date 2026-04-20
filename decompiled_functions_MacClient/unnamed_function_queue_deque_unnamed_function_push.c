/*
 * Program: Battlefield 1942
 * Function: std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::push
 * Entry: 0088bd6c
 * Naming: semantic
 */


/* std::queue<unsigned short, std::deque<unsigned short, std::allocator<unsigned short> >
   >::push(unsigned short const&) */

void __thiscall
std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::push
          (queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>> *this,
          ushort *param_1)

{
  __deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::push_back
            ((__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *)this,
             param_1);
  return;
}


