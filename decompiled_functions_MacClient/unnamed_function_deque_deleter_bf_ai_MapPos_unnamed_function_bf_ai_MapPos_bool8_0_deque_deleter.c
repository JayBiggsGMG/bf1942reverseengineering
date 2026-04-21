/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::__deque_deleter
 * Entry: 008e3298
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>,
   (__bool8)0>::__deque_deleter() */

void __thiscall
std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
__deque_deleter(__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                *this)

{
  Metrowerks::
  compressed_pair<std::allocator<dice::bf::ai::MapPos>,Metrowerks::cdeque<dice::bf::ai::MapPos*,std::allocator<dice::bf::ai::MapPos*>>>
  ::compressed_pair((compressed_pair<std::allocator<dice::bf::ai::MapPos>,Metrowerks::cdeque<dice::bf::ai::MapPos*,std::allocator<dice::bf::ai::MapPos*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


