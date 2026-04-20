/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>::insert_one
 * Entry: 0084a930
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> > >::insert_one(std::pair<unsigned
   short const, unsigned long> const&) */

void std::
     __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  *p_Var3;
  ushort *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKtmESt20__base_value_compareItmSt4lessItEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    ((undefined8)_p_Var3,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(ushort *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = insert_node_at(_p_Var3,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_0091a21c;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_0091a21d;
  }
  return;
}


