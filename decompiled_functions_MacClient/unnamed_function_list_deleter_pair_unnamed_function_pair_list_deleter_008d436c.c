/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>>::__list_deleter
 * Entry: 008d436c
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<float, int>, std::allocator<std::pair<float, int> >
   >::__list_deleter() */

void __thiscall
std::__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>>::__list_deleter
          (__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>> *this)

{
  __list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>> **)(this + 8) = p_Var1
  ;
  *(__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>> **)p_Var1 = p_Var1;
  return;
}


