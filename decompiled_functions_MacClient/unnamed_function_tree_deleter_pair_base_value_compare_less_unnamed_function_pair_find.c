/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::find<int>
 * Entry: 007ed8f0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int, unsigned
   long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> >
   >::__generic_iterator<(__bool8)0> std::__tree_deleter<std::pair<int const, unsigned long>,
   std::__base_value_compare<int, unsigned long, std::less<int> >, std::allocator<std::pair<int
   const, unsigned long> > >::find<int>(int const&) const */

void std::
     __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
     ::find<int>(int *param_1)

{
  int iVar1;
  int in_r4;
  int *in_r5;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE14do_lower_boundIiEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((iVar1 == in_r4 + 4) || (*in_r5 < *(int *)(iVar1 + 0xc))) {
    *param_1 = in_r4 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


