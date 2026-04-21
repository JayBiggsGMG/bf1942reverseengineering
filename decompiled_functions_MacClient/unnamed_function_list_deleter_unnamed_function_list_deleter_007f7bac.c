/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
 * Entry: 007f7bac
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*>
   >::__list_deleter(std::allocator<void const*> const&) */

void std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
               (allocator *param_1)

{
  allocator *paVar1;
  
  *(undefined4 *)param_1 = 0;
  paVar1 = param_1 + 4;
  *(allocator **)(param_1 + 8) = paVar1;
  *(allocator **)paVar1 = paVar1;
  return;
}


