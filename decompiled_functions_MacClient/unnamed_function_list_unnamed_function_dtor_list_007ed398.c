/*
 * Program: Battlefield 1942
 * Function: std::list<unsigned_long,std::allocator<unsigned_long>>::~list
 * Entry: 007ed398
 * Naming: semantic
 */


/* std::list<unsigned long, std::allocator<unsigned long> >::~list() */

void __thiscall
std::list<unsigned_long,std::allocator<unsigned_long>>::~list
          (list<unsigned_long,std::allocator<unsigned_long>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<unsigned_long,std::allocator<unsigned_long>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


