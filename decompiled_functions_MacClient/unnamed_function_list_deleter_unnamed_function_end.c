/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::end
 * Entry: 00822280
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*> >::end() */

void __thiscall
std::__list_deleter<void_const*,std::allocator<void_const*>>::end
          (__list_deleter<void_const*,std::allocator<void_const*>> *this)

{
  node_base *pnVar1;
  
  pnVar1 = (node_base *)tail();
  generic_iterator<(__bool8)0>::generic_iterator((generic_iterator<(__bool8)0> *)this,pnVar1);
  return;
}


