/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::pop_front
 * Entry: 008d9928
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::pop_front() */

void __thiscall
std::
__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::pop_front(__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c [3];
  
  local_c[0] = *(undefined4 *)(this + 8);
  erase(auStack_10,this,local_c);
  return;
}


