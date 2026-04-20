/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>::insert_one
 * Entry: 0086835c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, std::string >, std::__base_value_compare<void
   const*, std::string, std::less<void const*> >, std::allocator<std::__base_value_compare>
   >::insert_one(std::__base_value_compare const&) */

void std::
     __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
     ::insert_one(__base_value_compare *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  uint *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE9find_leafIS5_EEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE14insert_node_atEPNSL_4nodeEu7__bool8u7__bool8RKS5_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_0091ef90;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_0091ef91;
  }
  return;
}


