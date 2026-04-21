/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::find<unsigned_int>
 * Entry: 00825ae0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> > >::__generic_iterator<(__bool8)0>
   std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> > >::find<unsigned int>(unsigned int
   const&) const */

void std::
     __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
     ::find<unsigned_int>(uint *param_1)

{
  uint uVar1;
  int in_r4;
  uint *in_r5;
  
  uVar1 = __ZNKSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE14do_lower_boundIjEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((uVar1 == in_r4 + 4U) || (*in_r5 < *(uint *)(uVar1 + 0xc))) {
    *param_1 = in_r4 + 4;
  }
  else {
    *param_1 = uVar1;
  }
  return;
}


