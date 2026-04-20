/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
 * Entry: 00891538
 * Naming: semantic
 */


/* std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::__list_deleter(std::allocator<unsigned int> const&) */

void std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
               (allocator *param_1)

{
  allocator *paVar1;
  
  *(undefined4 *)param_1 = 0;
  paVar1 = param_1 + 4;
  *(allocator **)(param_1 + 8) = paVar1;
  *(allocator **)paVar1 = paVar1;
  return;
}


