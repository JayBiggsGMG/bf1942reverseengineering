/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::bf::ai::AStar*,__bool8>,std::allocator<__bool8>>::~__vec_deleter
 * Entry: 008e9228
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::bf::ai::AStar*, __bool8>, std::allocator<__bool8>
   >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<std::pair<dice::bf::ai::AStar*,__bool8>,std::allocator<__bool8>>::~__vec_deleter
          (__vec_deleter<std::pair<dice::bf::ai::AStar*,__bool8>,std::allocator<__bool8>> *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


