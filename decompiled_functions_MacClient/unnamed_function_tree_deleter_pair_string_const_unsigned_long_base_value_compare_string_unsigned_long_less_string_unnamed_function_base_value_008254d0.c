/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::find<std::string>
 * Entry: 008254d0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::find::__generic_iterator<(__bool8)0>
   std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::find<std::string >(std::string const&) const */

void std::
     __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
     ::find<std::string>(string *param_1)

{
  int iVar1;
  int iVar2;
  int in_r4;
  undefined8 in_r5;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE14do_lower_boundISsEEPNS9_4nodeERKT_SN_SN_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((iVar1 == in_r4 + 4) ||
     (iVar2 = string::compare((string *)in_r5,(string *)(iVar1 + 0xc)), iVar2 < 0)) {
    *(int *)param_1 = in_r4 + 4;
  }
  else {
    *(int *)param_1 = iVar1;
  }
  return;
}


