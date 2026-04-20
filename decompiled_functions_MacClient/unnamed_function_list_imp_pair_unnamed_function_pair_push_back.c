/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::push_back
 * Entry: 008d9994
 * Naming: semantic
 */


/* std::__list_imp<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::push_back(std::pair<unsigned int, unsigned int> const&) */

void __thiscall
std::
__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::push_back(__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            *this,pair *param_1)

{
  undefined1 auStack_10 [4];
  __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  *local_c [3];
  
  local_c[0] = this + 4;
  __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::insert(auStack_10,this,local_c,param_1);
  return;
}


