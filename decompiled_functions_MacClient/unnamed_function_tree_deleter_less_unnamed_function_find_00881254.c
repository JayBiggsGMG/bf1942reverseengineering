/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>
 * Entry: 00881254
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::__generic_iterator<(__bool8)0>
   std::__tree_deleter<int, std::less<int>, std::allocator<int> >::find<int>(int const&) const */

void std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(int *param_1)

{
  node *pnVar1;
  __tree_deleter<int,std::less<int>,std::allocator<int>> *in_r4;
  int *in_r5;
  
  pnVar1 = do_lower_bound<int>(in_r4,in_r5,*(int *)(in_r4 + 4),(int)(in_r4 + 4));
  if ((pnVar1 == (node *)(in_r4 + 4)) || (*in_r5 < *(int *)(pnVar1 + 0xc))) {
    *param_1 = (int)(in_r4 + 4);
  }
  else {
    *param_1 = (int)pnVar1;
  }
  return;
}


