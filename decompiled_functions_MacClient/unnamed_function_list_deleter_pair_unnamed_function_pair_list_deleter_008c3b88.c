/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>::__list_deleter
 * Entry: 008c3b88
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<unsigned int, float>, std::allocator<std::pair<unsigned int, float>
   > >::__list_deleter() */

void __thiscall
std::__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>::
__list_deleter(__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
               *this)

{
  __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>> **)
   (this + 8) = p_Var1;
  *(__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>> **)
   p_Var1 = p_Var1;
  return;
}


