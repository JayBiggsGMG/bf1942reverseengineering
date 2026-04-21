/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>::insert_one
 * Entry: 0084c0a4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags const, unsigned long>,
   std::__base_value_compare<dice::ref2::io::InputDeviceFlags, unsigned long,
   std::less<dice::ref2::io::InputDeviceFlags> >,
   std::allocator<std::pair<dice::ref2::io::InputDeviceFlags const, unsigned long> >
   >::insert_one(std::pair<dice::ref2::io::InputDeviceFlags const, unsigned long> const&) */

void std::
     __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  int *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKN4dice4ref22io16InputDeviceFlagsEmESt20__base_value_compareIS4_mSt4lessIS4_EESaIS6_EE9find_leafIS6_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(int *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKN4dice4ref22io16InputDeviceFlagsEmESt20__base_value_compareIS4_mSt4lessIS4_EESaIS6_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS6_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_0091a2c8;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_0091a2c9;
  }
  return;
}


