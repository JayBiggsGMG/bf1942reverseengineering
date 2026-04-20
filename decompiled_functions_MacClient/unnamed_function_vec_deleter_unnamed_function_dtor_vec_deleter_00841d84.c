/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>>::~__vec_deleter
 * Entry: 00841d84
 * Naming: semantic
 */


/* std::__vec_deleter<_D3DFORMAT, std::allocator<_D3DFORMAT> >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>>::~__vec_deleter
          (__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>> *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


