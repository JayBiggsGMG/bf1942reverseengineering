/*
 * Program: Battlefield 1942
 * Function: std::list<__bool8,std::allocator<__bool8>>::~list
 * Entry: 008e2658
 * Naming: semantic
 */


/* std::list<__bool8, std::allocator<__bool8> >::~list() */

void __thiscall
std::list<__bool8,std::allocator<__bool8>>::~list(list<__bool8,std::allocator<__bool8>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<__bool8,std::allocator<__bool8>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<__bool8,std::allocator<__bool8>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


