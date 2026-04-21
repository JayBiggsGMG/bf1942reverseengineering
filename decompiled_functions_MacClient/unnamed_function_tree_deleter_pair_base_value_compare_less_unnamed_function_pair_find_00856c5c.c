/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>::find<unsigned_short>
 * Entry: 00856c5c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned short const, unsigned short>,
   std::__base_value_compare<unsigned short, unsigned short, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned short> >
   >::__generic_iterator<(__bool8)0> std::__tree_deleter<std::pair<unsigned short const, unsigned
   short>, std::__base_value_compare<unsigned short, unsigned short, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned short> > >::find<unsigned short>(unsigned
   short const&) const */

void std::
     __tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
     ::find<unsigned_short>(ushort *param_1)

{
  int iVar1;
  int in_r4;
  ushort *in_r5;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKttESt20__base_value_compareIttSt4lessItEESaIS2_EE14do_lower_boundItEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((iVar1 == in_r4 + 4) || (*in_r5 < *(ushort *)(iVar1 + 0xc))) {
    *(int *)param_1 = in_r4 + 4;
  }
  else {
    *(int *)param_1 = iVar1;
  }
  return;
}


