/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>::__list_deleter
 * Entry: 008d2ac4
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::ObjectSearchInfo,
   std::allocator<dice::bf::ai::ObjectSearchInfo> >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>::
__list_deleter(__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
               *this)

{
  __list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>> **
   )(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>> **
   )p_Var1 = p_Var1;
  return;
}


