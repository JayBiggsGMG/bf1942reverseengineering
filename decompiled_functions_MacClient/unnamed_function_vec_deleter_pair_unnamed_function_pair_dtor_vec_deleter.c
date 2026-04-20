/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::~__vec_deleter
 * Entry: 0085a684
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<int, int>, std::allocator<std::pair<int, int> > >::~__vec_deleter()
    */

void __thiscall
std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::~__vec_deleter
          (__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


