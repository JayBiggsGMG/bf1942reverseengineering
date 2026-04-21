/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::__tree_deleter
 * Entry: 00890a44
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, std::less<std::string >, std::allocator<std::string >
   >::__tree_deleter(std::allocator<std::string > const&, std::allocator<std::string > const&) */

void std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
     __tree_deleter(allocator *param_1,allocator *param_2)

{
  allocator aVar1;
  
  aVar1 = *param_2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = aVar1;
  *(allocator **)(param_1 + 8) = param_1 + 4;
  return;
}


