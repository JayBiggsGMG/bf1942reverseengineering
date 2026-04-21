/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::__list_deleter
 * Entry: 0088f19c
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::PlayerInput, std::allocator<dice::ref2::io::PlayerInput>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
__list_deleter(__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>
               *this)

{
  __list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> **)
   (this + 8) = p_Var1;
  *(__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> **)
   p_Var1 = p_Var1;
  return;
}


