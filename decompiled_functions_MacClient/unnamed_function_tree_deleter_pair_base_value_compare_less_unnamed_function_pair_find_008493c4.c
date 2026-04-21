/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::find<unsigned_char>
 * Entry: 008493c4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned char const, unsigned long>,
   std::__base_value_compare<unsigned char, unsigned long, std::less<unsigned char> >,
   std::allocator<std::pair<unsigned char const, unsigned long> > >::__generic_iterator<(__bool8)0>
   std::__tree_deleter<std::pair<unsigned char const, unsigned long>,
   std::__base_value_compare<unsigned char, unsigned long, std::less<unsigned char> >,
   std::allocator<std::pair<unsigned char const, unsigned long> > >::find<unsigned char>(unsigned
   char const&) const */

void std::
     __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
     ::find<unsigned_char>(uchar *param_1)

{
  int iVar1;
  int in_r4;
  byte *in_r5;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKhmESt20__base_value_compareIhmSt4lessIhEESaIS2_EE14do_lower_boundIhEEPNS8_4nodeERKT_SM_SM_
                    (in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if ((iVar1 == in_r4 + 4) || (*in_r5 < *(byte *)(iVar1 + 0xc))) {
    *(int *)param_1 = in_r4 + 4;
  }
  else {
    *(int *)param_1 = iVar1;
  }
  return;
}


