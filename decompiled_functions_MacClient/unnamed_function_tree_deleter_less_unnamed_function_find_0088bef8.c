/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::find<unsigned_short>
 * Entry: 0088bef8
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned short>
   >::__generic_iterator<(__bool8)0> std::__tree_deleter<unsigned short, std::less<unsigned short>,
   std::allocator<unsigned short> >::find<unsigned short>(unsigned short const&) const */

void std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
     find<unsigned_short>(ushort *param_1)

{
  node *pnVar1;
  __tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>> *in_r4;
  ushort *in_r5;
  
  pnVar1 = do_lower_bound<unsigned_short>
                     (in_r4,in_r5,(ushort)*(undefined4 *)(in_r4 + 4),(short)in_r4 + 4);
  if ((pnVar1 == (node *)(in_r4 + 4)) || (*in_r5 < *(ushort *)(pnVar1 + 0xc))) {
    *(__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>> **)
     param_1 = in_r4 + 4;
  }
  else {
    *(node **)param_1 = pnVar1;
  }
  return;
}


