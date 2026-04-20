/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::do_lower_bound<unsigned_int>
 * Entry: 0083a774
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned int> >::node*
   std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>
   >::do_lower_bound<unsigned int>(unsigned int const&, unsigned int, unsigned int) const */

node * __thiscall
std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
do_lower_bound<unsigned_int>
          (__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *this,
          uint *param_1,uint param_2,uint param_3)

{
  node *pnVar1;
  
  while (pnVar1 = (node *)param_2, pnVar1 != (node *)0x0) {
    if (*(uint *)(pnVar1 + 0xc) < *param_1) {
      param_2 = (uint)*(node **)(pnVar1 + 4);
    }
    else {
      param_2 = (uint)*(node **)pnVar1;
      param_3 = (uint)pnVar1;
    }
  }
  return (node *)param_3;
}


