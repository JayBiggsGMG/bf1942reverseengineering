/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>::find<int>
 * Entry: 008388d0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, char>, std::__base_value_compare<int, char,
   std::less<int> >, std::allocator<std::pair<int const, char> > >::__generic_iterator<(__bool8)0>
   std::__tree_deleter<std::pair<int const, char>, std::__base_value_compare<int, char,
   std::less<int> >, std::allocator<std::pair<int const, char> > >::find<int>(int const&) const */

void std::
     __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
     ::find<int>(int *param_1)

{
  int iVar1;
  int in_r4;
  int *in_r5;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKicESt20__base_value_compareIicSt4lessIiEESaIS2_EE14do_lower_boundIiEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((iVar1 == in_r4 + 4) || (*in_r5 < *(int *)(iVar1 + 0xc))) {
    *param_1 = in_r4 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


