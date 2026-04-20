/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>::find<unsigned_int>
 * Entry: 008c298c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> > >::__generic_iterator<(__bool8)0>
   std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> > >::find<unsigned int>(unsigned int
   const&) const */

void std::
     __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
     ::find<unsigned_int>(uint *param_1)

{
  uint uVar1;
  int in_r4;
  uint *in_r5;
  
  uVar1 = __ZNKSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE14do_lower_boundIjEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((uVar1 == in_r4 + 4U) || (*in_r5 < *(uint *)(uVar1 + 0xc))) {
    *param_1 = in_r4 + 4;
  }
  else {
    *param_1 = uVar1;
  }
  return;
}


