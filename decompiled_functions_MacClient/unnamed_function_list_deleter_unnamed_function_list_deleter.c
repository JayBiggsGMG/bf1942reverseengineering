/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<long,std::allocator<long>>::__list_deleter
 * Entry: 007e894c
 * Naming: semantic
 */


/* std::__list_deleter<long, std::allocator<long> >::__list_deleter() */

void __thiscall
std::__list_deleter<long,std::allocator<long>>::__list_deleter
          (__list_deleter<long,std::allocator<long>> *this)

{
  __list_deleter<long,std::allocator<long>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<long,std::allocator<long>> **)(this + 8) = p_Var1;
  *(__list_deleter<long,std::allocator<long>> **)p_Var1 = p_Var1;
  return;
}


