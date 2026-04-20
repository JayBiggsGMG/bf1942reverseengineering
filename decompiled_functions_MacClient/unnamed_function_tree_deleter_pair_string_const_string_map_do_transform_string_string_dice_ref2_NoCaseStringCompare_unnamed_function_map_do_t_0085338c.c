/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::insert_one
 * Entry: 0085338c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::string >,
   std::__map_do_transform<std::string, std::string, dice::ref2::NoCaseStringCompare,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::insert_one(std::__map_do_transform const&) */

void std::
     __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
     ::insert_one(__map_do_transform *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 in_r4;
  byte *pbVar4;
  byte *in_r5;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
                    (in_r4,in_r5,local_2c,&local_30,local_2f);
  if (local_2c[0] != 0) {
    if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
      pbVar4 = in_r5 + 1;
    }
    else {
      pbVar4 = *(byte **)(in_r5 + 8);
    }
    if (((ulonglong)*(byte *)(local_2c[0] + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_2c[0] + 0xd;
    }
    else {
      iVar2 = *(int *)(local_2c[0] + 0x14);
    }
    iVar2 = _stricmp(iVar2,pbVar4);
    if (-1 < iVar2) {
      *(int *)param_1 = local_2c[0];
      param_1[4] = DAT_0091abbd;
      return;
    }
  }
  uVar3 = __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS3_
                    (in_r4,uVar1,local_30,local_2f[0],in_r5);
  *(undefined4 *)param_1 = uVar3;
  param_1[4] = DAT_0091abbc;
  return;
}


