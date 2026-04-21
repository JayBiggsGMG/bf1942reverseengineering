/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>::__list_deleter
 * Entry: 008e45a0
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<dice::bf::ai::FireObject*, unsigned int>,
   std::allocator<std::pair<dice::bf::ai::FireObject*, unsigned int> > >::__list_deleter() */

void __thiscall
std::
__list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
::__list_deleter(__list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
                 *this)

{
  __list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
    **)p_Var1 = p_Var1;
  return;
}


