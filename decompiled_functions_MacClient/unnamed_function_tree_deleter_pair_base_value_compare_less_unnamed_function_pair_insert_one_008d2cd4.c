/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>::insert_one
 * Entry: 008d2cd4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, unsigned long>, std::__base_value_compare<void
   const*, unsigned long, std::less<void const*> >, std::allocator<std::pair<void const* const,
   unsigned long> > >::insert_one(std::pair<void const* const, unsigned long> const&) */

void std::
     __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  uint *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE9find_leafIS4_EEPNSK_4nodeERKT_RSO_Ru7__bool8ST_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14insert_node_atEPNSK_4nodeEu7__bool8u7__bool8RKS4_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_009421c0;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_009421c1;
  }
  return;
}


