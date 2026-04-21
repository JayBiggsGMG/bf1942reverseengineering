/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::find<wchar_t>
 * Entry: 008798fc
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<wchar_t const, unsigned long>, std::__base_value_compare<wchar_t,
   unsigned long, std::less<wchar_t> >, std::allocator<std::pair<wchar_t const, unsigned long> >
   >::__generic_iterator<(__bool8)0> std::__tree_deleter<std::pair<wchar_t const, unsigned long>,
   std::__base_value_compare<wchar_t, unsigned long, std::less<wchar_t> >,
   std::allocator<std::pair<wchar_t const, unsigned long> > >::find<wchar_t>(wchar_t const&) const
    */

void std::
     __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
     ::find<wchar_t>(wchar_t *param_1)

{
  int iVar1;
  int in_r4;
  int *in_r5;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKwmESt20__base_value_compareIwmSt4lessIwEESaIS2_EE14do_lower_boundIwEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((iVar1 == in_r4 + 4) || (*in_r5 < *(int *)(iVar1 + 0xc))) {
    *(int *)param_1 = in_r4 + 4;
  }
  else {
    *(int *)param_1 = iVar1;
  }
  return;
}


