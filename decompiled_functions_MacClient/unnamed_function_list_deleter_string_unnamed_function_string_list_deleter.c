/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
 * Entry: 008201e8
 * Naming: semantic
 */


/* std::__list_deleter<std::string, std::allocator<std::string > >::__list_deleter() */

void __thiscall
std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
          (__list_deleter<std::string,std::allocator<std::string>> *this)

{
  __list_deleter<std::string,std::allocator<std::string>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::string,std::allocator<std::string>> **)(this + 8) = p_Var1;
  *(__list_deleter<std::string,std::allocator<std::string>> **)p_Var1 = p_Var1;
  return;
}


