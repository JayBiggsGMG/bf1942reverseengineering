/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::find<unsigned_int>
 * Entry: 0083a3b0
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>
   >::__generic_iterator<(__bool8)0> std::__tree_deleter<unsigned int, std::less<unsigned int>,
   std::allocator<unsigned int> >::find<unsigned int>(unsigned int const&) const */

void std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
     find<unsigned_int>(uint *param_1)

{
  node *pnVar1;
  __tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *in_r4;
  uint *in_r5;
  
  pnVar1 = do_lower_bound<unsigned_int>(in_r4,in_r5,*(uint *)(in_r4 + 4),(uint)(in_r4 + 4));
  if ((pnVar1 == (node *)(in_r4 + 4)) || (*in_r5 < *(uint *)(pnVar1 + 0xc))) {
    *param_1 = (uint)(in_r4 + 4);
  }
  else {
    *param_1 = (uint)pnVar1;
  }
  return;
}


