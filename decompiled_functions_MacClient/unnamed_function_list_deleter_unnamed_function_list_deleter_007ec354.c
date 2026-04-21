/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
 * Entry: 007ec354
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*> >::__list_deleter() */

void __thiscall
std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
          (__list_deleter<void_const*,std::allocator<void_const*>> *this)

{
  __list_deleter<void_const*,std::allocator<void_const*>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<void_const*,std::allocator<void_const*>> **)(this + 8) = p_Var1;
  *(__list_deleter<void_const*,std::allocator<void_const*>> **)p_Var1 = p_Var1;
  return;
}


