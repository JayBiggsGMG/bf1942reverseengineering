/*
 * Program: Battlefield 1942
 * Function: std::list<int,std::allocator<int>>::~list
 * Entry: 0081a4d4
 * Naming: semantic
 */


/* std::list<int, std::allocator<int> >::~list() */

void __thiscall std::list<int,std::allocator<int>>::~list(list<int,std::allocator<int>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<int,std::allocator<int>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<int,std::allocator<int>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


