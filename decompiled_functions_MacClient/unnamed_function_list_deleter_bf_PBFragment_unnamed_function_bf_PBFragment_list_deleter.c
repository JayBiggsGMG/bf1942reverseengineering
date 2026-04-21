/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::__list_deleter
 * Entry: 0089d304
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::PBFragment, std::allocator<dice::bf::PBFragment>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::__list_deleter
          (__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>> *this)

{
  __list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>> **)(this + 8) = p_Var1
  ;
  *(__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>> **)p_Var1 = p_Var1;
  return;
}


