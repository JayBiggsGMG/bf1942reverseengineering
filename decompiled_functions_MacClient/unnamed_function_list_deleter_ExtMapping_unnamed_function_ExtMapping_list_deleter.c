/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::__list_deleter
 * Entry: 007e7c74
 * Naming: semantic
 */


/* std::__list_deleter<ASL::ExtMapping, std::allocator<ASL::ExtMapping> >::__list_deleter() */

void __thiscall
std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::__list_deleter
          (__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>> *this)

{
  __list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>> **)(this + 8) = p_Var1;
  *(__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>> **)p_Var1 = p_Var1;
  return;
}


