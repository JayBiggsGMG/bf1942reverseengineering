/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~__vec_deleter
 * Entry: 008d0b50
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::~__vec_deleter()
    */

void __thiscall
std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~__vec_deleter
          (__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


