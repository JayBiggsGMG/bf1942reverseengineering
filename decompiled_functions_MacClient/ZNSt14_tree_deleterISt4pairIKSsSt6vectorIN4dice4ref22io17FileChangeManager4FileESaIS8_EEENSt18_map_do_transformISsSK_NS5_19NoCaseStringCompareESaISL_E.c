/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14find_or_insertISsSK_EERSL_RKT_
 * Entry: 0084cf90
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14find_or_insertISsSK_EERSL_RKT_
              (undefined8 param_1,string *param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  undefined1 local_40;
  undefined1 local_3f [3];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  string asStack_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE9find_leafISsEEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_1,param_2,&local_38,&local_40,local_3f);
  if (local_38 != 0) {
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      psVar4 = param_2 + 1;
    }
    else {
      psVar4 = *(string **)(param_2 + 8);
    }
    if (((ulonglong)*(byte *)(local_38 + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_38 + 0xd;
    }
    else {
      iVar2 = *(int *)(local_38 + 0x14);
    }
    iVar2 = _stricmp(iVar2,psVar4);
    if (-1 < iVar2) goto LAB_0084d0a4;
  }
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  std::string::string(asStack_28,param_2);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_3c = local_3c & 0xffffff;
  __ZNSt13__vec_deleterIN4dice4ref22io17FileChangeManager4FileESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
            ((__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
              *)&local_1c,(ulonglong)local_34,(ulonglong)local_34 + (ulonglong)local_30 * 0x1c,
             local_3c);
  uVar3 = __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSL_
                    (param_1,uVar1,local_40,local_3f[0],asStack_28);
  std::
  __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                    *)&local_1c);
  std::string::~string(asStack_28);
  std::
  __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                    *)&local_34);
  local_38 = uVar3;
LAB_0084d0a4:
  return local_38 + 0xc;
}


