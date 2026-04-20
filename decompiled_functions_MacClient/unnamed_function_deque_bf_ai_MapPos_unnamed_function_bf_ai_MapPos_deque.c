/*
 * Program: Battlefield 1942
 * Function: std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
 * Entry: 008e3278
 * Naming: semantic
 */


/* std::deque<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::deque() */

void __thiscall
std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
          (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  __deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
  __deque_deleter((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                   *)this);
  return;
}


