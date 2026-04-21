/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::begin
 * Entry: 008223f0
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*> >::begin() */

void __thiscall
std::__list_deleter<void_const*,std::allocator<void_const*>>::begin
          (__list_deleter<void_const*,std::allocator<void_const*>> *this)

{
  int iVar1;
  
  iVar1 = tail();
  generic_iterator<(__bool8)0>::generic_iterator
            ((generic_iterator<(__bool8)0> *)this,*(node **)(iVar1 + 4));
  return;
}


