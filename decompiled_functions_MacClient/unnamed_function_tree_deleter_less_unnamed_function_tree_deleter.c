/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::__tree_deleter
 * Entry: 008d3738
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::__tree_deleter(std::less<int>
   const&, std::allocator<int> const&) */

void std::__tree_deleter<int,std::less<int>,std::allocator<int>>::__tree_deleter
               (less *param_1,allocator *param_2)

{
  allocator aVar1;
  
  aVar1 = *param_2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(allocator *)(param_1 + 8) = aVar1;
  *(less **)(param_1 + 8) = param_1 + 4;
  return;
}


