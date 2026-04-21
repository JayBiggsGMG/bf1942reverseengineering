/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>::insert_one
 * Entry: 00899664
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::bf::GameEventType const, unsigned long>,
   std::__base_value_compare<dice::bf::GameEventType, unsigned long,
   std::less<dice::bf::GameEventType> >, std::allocator<std::pair<dice::bf::GameEventType const,
   unsigned long> > >::insert_one(std::pair<dice::bf::GameEventType const, unsigned long> const&) */

void std::
     __tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  int *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE9find_leafIS5_EEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(int *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE14insert_node_atEPNSL_4nodeEu7__bool8u7__bool8RKS5_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_0092abf0;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_0092abf1;
  }
  return;
}


