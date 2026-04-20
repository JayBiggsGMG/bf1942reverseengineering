/*
 * Program: Battlefield 1942
 * Function: std::list<void*,std::allocator<void*>>::~list
 * Entry: 007ee484
 * Naming: semantic
 */


/* std::list<void*, std::allocator<void*> >::~list() */

void __thiscall
std::list<void*,std::allocator<void*>>::~list(list<void*,std::allocator<void*>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<void*,std::allocator<void*>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


