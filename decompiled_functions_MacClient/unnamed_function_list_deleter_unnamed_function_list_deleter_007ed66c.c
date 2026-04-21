/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::__list_deleter
 * Entry: 007ed66c
 * Naming: semantic
 */


/* std::__list_deleter<unsigned long, std::allocator<unsigned long> >::__list_deleter() */

void __thiscall
std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::__list_deleter
          (__list_deleter<unsigned_long,std::allocator<unsigned_long>> *this)

{
  __list_deleter<unsigned_long,std::allocator<unsigned_long>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 8) = p_Var1;
  *(__list_deleter<unsigned_long,std::allocator<unsigned_long>> **)p_Var1 = p_Var1;
  return;
}


