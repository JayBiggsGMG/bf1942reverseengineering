/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>::find_or_insert<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>>
 * Entry: 0082b460
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> >&
   std::__tree_deleter<std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> >,
   std::__map_do_transform<unsigned int, dice::ref2::SmartPtr<dice::ref2::IBase>, std::less<unsigned
   int>, std::allocator<std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> > >,
   (__bool8)0>::value_compare, std::allocator<std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> > > >::find_or_insert<unsigned int,
   dice::ref2::SmartPtr<dice::ref2::IBase> >(unsigned int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
::find_or_insert<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>>
          (__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  int *local_28;
  uint local_20;
  int *local_1c;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIjEEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (this,param_1,&local_2c,&local_30,local_2f);
  if ((local_2c == 0) || (iVar2 = local_2c, *(uint *)(local_2c + 0xc) < *param_1)) {
    local_20 = *param_1;
    local_28 = (int *)0x0;
    local_1c = (int *)0x0;
    iVar2 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                      (this,uVar1,local_30,local_2f[0],&local_20);
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))();
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  return (pair *)(iVar2 + 0xc);
}


