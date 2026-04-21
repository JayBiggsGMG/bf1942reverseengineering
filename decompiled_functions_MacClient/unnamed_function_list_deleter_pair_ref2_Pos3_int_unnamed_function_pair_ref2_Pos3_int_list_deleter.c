/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::__list_deleter
 * Entry: 008d2720
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3,
   int> > >::__list_deleter() */

void __thiscall
std::__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
::__list_deleter(__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                 *this)

{
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
    **)p_Var1 = p_Var1;
  return;
}


