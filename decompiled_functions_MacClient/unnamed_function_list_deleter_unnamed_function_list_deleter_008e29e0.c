/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<__bool8,std::allocator<__bool8>>::__list_deleter
 * Entry: 008e29e0
 * Naming: semantic
 */


/* std::__list_deleter<__bool8, std::allocator<__bool8> >::__list_deleter() */

void __thiscall
std::__list_deleter<__bool8,std::allocator<__bool8>>::__list_deleter
          (__list_deleter<__bool8,std::allocator<__bool8>> *this)

{
  __list_deleter<__bool8,std::allocator<__bool8>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<__bool8,std::allocator<__bool8>> **)(this + 8) = p_Var1;
  *(__list_deleter<__bool8,std::allocator<__bool8>> **)p_Var1 = p_Var1;
  return;
}


