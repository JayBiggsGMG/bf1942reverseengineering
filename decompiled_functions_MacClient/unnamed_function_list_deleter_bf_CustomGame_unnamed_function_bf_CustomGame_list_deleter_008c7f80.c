/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::__list_deleter
 * Entry: 008c7f80
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::CustomGame, std::allocator<dice::bf::CustomGame>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::__list_deleter
          (__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> *this)

{
  __list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> **)(this + 8) = p_Var1
  ;
  *(__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> **)p_Var1 = p_Var1;
  return;
}


