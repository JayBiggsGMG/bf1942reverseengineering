/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
 * Entry: 00827294
 * Naming: semantic
 */


/* std::__list_deleter<unsigned int, std::allocator<unsigned int> >::__list_deleter() */

void __thiscall
std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
          (__list_deleter<unsigned_int,std::allocator<unsigned_int>> *this)

{
  __list_deleter<unsigned_int,std::allocator<unsigned_int>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<unsigned_int,std::allocator<unsigned_int>> **)(this + 8) = p_Var1;
  *(__list_deleter<unsigned_int,std::allocator<unsigned_int>> **)p_Var1 = p_Var1;
  return;
}


