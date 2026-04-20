/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<long,std::allocator<long>>::~__list_deleter
 * Entry: 007e8660
 * Naming: semantic
 */


/* std::__list_deleter<long, std::allocator<long> >::~__list_deleter() */

void __thiscall
std::__list_deleter<long,std::allocator<long>>::~__list_deleter
          (__list_deleter<long,std::allocator<long>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  __list_deleter<long,std::allocator<long>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  erase(auStack_10,this,&local_c,local_8);
  return;
}


