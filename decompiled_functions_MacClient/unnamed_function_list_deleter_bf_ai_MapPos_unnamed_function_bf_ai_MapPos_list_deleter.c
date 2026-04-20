/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::__list_deleter
 * Entry: 008d8698
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::__list_deleter
          (__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  __list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> **)(this + 8) = p_Var1
  ;
  *(__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> **)p_Var1 = p_Var1;
  return;
}


