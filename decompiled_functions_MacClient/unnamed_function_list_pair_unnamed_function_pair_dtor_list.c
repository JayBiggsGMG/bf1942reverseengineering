/*
 * Program: Battlefield 1942
 * Function: std::list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::~list
 * Entry: 008d98c4
 * Naming: semantic
 */


/* std::list<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned
   int> > >::~list() */

void __thiscall
std::list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::~list(list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
        *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::erase(auStack_10,this,&local_c,local_8);
  return;
}


