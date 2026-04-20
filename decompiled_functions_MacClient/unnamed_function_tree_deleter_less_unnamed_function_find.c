/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::find<void_const*>
 * Entry: 00809784
 * Naming: semantic
 */


/* std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::__generic_iterator<(__bool8)0> std::__tree_deleter<void const*, std::less<void const*>,
   std::allocator<void const*> >::find<void const*>(void const* const&) const */

void std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
     find<void_const*>(void **param_1)

{
  node *pnVar1;
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *in_r4;
  void **in_r5;
  
  pnVar1 = do_lower_bound<void_const*>(in_r4,in_r5,*(void **)(in_r4 + 4),in_r4 + 4);
  if ((pnVar1 == (node *)(in_r4 + 4)) || (*in_r5 < *(void **)(pnVar1 + 0xc))) {
    *param_1 = in_r4 + 4;
  }
  else {
    *param_1 = pnVar1;
  }
  return;
}


