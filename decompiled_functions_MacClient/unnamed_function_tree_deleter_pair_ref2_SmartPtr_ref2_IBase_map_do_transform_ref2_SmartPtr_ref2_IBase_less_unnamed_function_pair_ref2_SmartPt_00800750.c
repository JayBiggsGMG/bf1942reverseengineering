/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>::insert_one
 * Entry: 00800750
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> >,
   std::__map_do_transform<unsigned int, dice::ref2::SmartPtr<dice::ref2::IBase>, std::less<unsigned
   int>, std::allocator<std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> > >,
   (__bool8)0>::value_compare, std::allocator<std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> > > >::insert_one(std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> > const&) */

void std::
     __tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  uint *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS7_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_008f34f0;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_008f34f1;
  }
  return;
}


