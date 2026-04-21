/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
 * Entry: 008e5ff8
 * Naming: semantic
 */


/* std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::__list_deleter(std::allocator<unsigned short> const&) */

void std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
               (allocator *param_1)

{
  allocator *paVar1;
  
  *(undefined4 *)param_1 = 0;
  paVar1 = param_1 + 4;
  *(allocator **)(param_1 + 8) = paVar1;
  *(allocator **)paVar1 = paVar1;
  return;
}


