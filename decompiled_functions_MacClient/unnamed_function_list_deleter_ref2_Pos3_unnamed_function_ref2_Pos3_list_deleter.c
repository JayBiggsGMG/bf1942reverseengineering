/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
 * Entry: 0088f0d4
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
          (__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this)

{
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> **)(this + 8) = p_Var1;
  *(__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> **)p_Var1 = p_Var1;
  return;
}


