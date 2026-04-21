/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::~__list_deleter
 * Entry: 00809248
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*> >::~__list_deleter() */

void __thiscall
std::__list_deleter<void_const*,std::allocator<void_const*>>::~__list_deleter
          (__list_deleter<void_const*,std::allocator<void_const*>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  erase(auStack_10,this,&local_c,local_8);
  return;
}


