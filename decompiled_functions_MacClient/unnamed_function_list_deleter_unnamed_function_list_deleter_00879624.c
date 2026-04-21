/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
 * Entry: 00879624
 * Naming: semantic
 */


/* std::__list_deleter<unsigned short, std::allocator<unsigned short> >::__list_deleter() */

void __thiscall
std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
          (__list_deleter<unsigned_short,std::allocator<unsigned_short>> *this)

{
  __list_deleter<unsigned_short,std::allocator<unsigned_short>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<unsigned_short,std::allocator<unsigned_short>> **)(this + 8) = p_Var1;
  *(__list_deleter<unsigned_short,std::allocator<unsigned_short>> **)p_Var1 = p_Var1;
  return;
}


