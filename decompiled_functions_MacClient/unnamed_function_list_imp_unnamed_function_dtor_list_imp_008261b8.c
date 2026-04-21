/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::~__list_imp
 * Entry: 008261b8
 * Naming: semantic
 */


/* std::__list_imp<unsigned int, std::allocator<unsigned int> >::~__list_imp() */

void __thiscall
std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::~__list_imp
          (__list_imp<unsigned_int,std::allocator<unsigned_int>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  __list_imp<unsigned_int,std::allocator<unsigned_int>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase(auStack_10,this,&local_c,local_8)
  ;
  return;
}


