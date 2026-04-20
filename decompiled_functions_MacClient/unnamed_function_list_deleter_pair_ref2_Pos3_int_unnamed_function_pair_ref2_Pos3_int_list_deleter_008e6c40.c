/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::__list_deleter
 * Entry: 008e6c40
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3,
   int> > >::__list_deleter(std::allocator<std::pair<dice::ref2::Pos3, int> > const&) */

void std::
     __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
     ::__list_deleter(allocator *param_1)

{
  allocator *paVar1;
  
  *(undefined4 *)param_1 = 0;
  paVar1 = param_1 + 4;
  *(allocator **)(param_1 + 8) = paVar1;
  *(allocator **)paVar1 = paVar1;
  return;
}


