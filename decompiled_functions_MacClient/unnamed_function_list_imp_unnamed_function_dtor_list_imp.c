/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<void_const*,std::allocator<void_const*>>::~__list_imp
 * Entry: 007ec36c
 * Naming: semantic
 */


/* std::__list_imp<void const*, std::allocator<void const*> >::~__list_imp() */

void __thiscall
std::__list_imp<void_const*,std::allocator<void_const*>>::~__list_imp
          (__list_imp<void_const*,std::allocator<void_const*>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  __list_imp<void_const*,std::allocator<void_const*>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


