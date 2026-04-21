/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>::insert_one
 * Entry: 008c1f4c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<float const, unsigned long>, std::__base_value_compare<float,
   unsigned long, std::less<float> >, std::allocator<std::pair<float const, unsigned long> >
   >::insert_one(std::pair<float const, unsigned long> const&) */

void std::
     __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
  *p_Var3;
  float *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKfmESt20__base_value_compareIfmSt4lessIfEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    ((undefined8)_p_Var3,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(float *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = insert_node_at(_p_Var3,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_00933c04;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_00933c05;
  }
  return;
}


