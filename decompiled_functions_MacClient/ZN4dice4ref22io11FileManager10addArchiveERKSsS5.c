/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io11FileManager10addArchiveERKSsS5_
 * Entry: 00287518
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io11FileManager10addArchiveERKSsS5_(int *param_1,string *param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  ulonglong uVar3;
  ushort uVar4;
  int iVar6;
  undefined8 uVar5;
  ulong uVar7;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  int local_e0;
  int *local_dc;
  undefined1 auStack_d8 [8];
  string asStack_d0 [12];
  ref2 local_c4 [4];
  uint local_c0;
  ref2 local_b8;
  undefined1 auStack_b7 [3];
  uint local_b4;
  undefined1 *local_b0;
  uint local_ac;
  uint local_a8;
  undefined4 local_a4;
  ref2 arStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  ref2 arStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  string asStack_48 [12];
  uint local_3c;
  uint local_38;
  string asStack_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  std::string::string(asStack_d0,param_2);
  dice::ref2::fixPath(asStack_d0,'/');
  dice::ref2::extractFileExt(arStack_a0,(string *)param_3);
  dice::ref2::getUpperCase(local_c4,(string *)arStack_a0);
  std::string::~string((string *)arStack_a0);
  if (((ulonglong)(byte)local_c4[0] << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)local_c4[0] & 0x7f;
  }
  else {
    uVar3 = (ulonglong)local_c0;
  }
  if ((uVar3 < 3) ||
     (iVar6 = std::string::find((string *)(param_1 + 0xf),(string *)local_c4,0), iVar6 == -1)) {
    std::string::~string((string *)local_c4);
    std::string::~string(asStack_d0);
    uVar5 = 0;
  }
  else {
    std::operator+(asStack_94,asStack_d0,param_3);
    local_e0 = (**(code **)(*param_1 + 0x58))(param_1,asStack_94,0);
    std::string::~string(asStack_94);
    if (local_e0 == 0) {
      std::string::~string((string *)local_c4);
      std::string::~string(asStack_d0);
      uVar5 = 0;
    }
    else {
      dice::ref2::extractFilePath(asStack_88,(char)param_3);
      dice::ref2::extractFileNameWithoutExt(arStack_7c,(string *)param_3);
      std::operator+(asStack_70,asStack_88,arStack_7c);
      dice::ref2::getFixPath(&local_b8,asStack_70,'/');
      std::string::~string(asStack_70);
      std::string::~string((string *)arStack_7c);
      std::string::~string(asStack_88);
      if (((ulonglong)(byte)local_b8 << 0x20) >> 0x27 == 0) {
        local_b4 = (byte)local_b8 & 0x7f;
      }
      std::string::resize((string *)&local_b8,local_b4 - 1,'\0');
      uVar7 = std::string::rfind((string *)&local_b8,"_",0xffffffff);
      if (uVar7 != 0xffffffff) {
        if (((ulonglong)(byte)local_b8 << 0x20) >> 0x27 == 0) {
          local_b0 = auStack_b7;
        }
        cVar1 = local_b0[uVar7 + 1];
        bVar2 = false;
        if (((longlong)cVar1 < 0) || (0xff < cVar1)) {
          bVar2 = true;
        }
        if (bVar2) {
          uVar4 = 0;
        }
        else {
          iVar6 = ___msl_GetThreadLocalData();
          uVar4 = *(ushort *)
                   (*(int *)(*(int *)(iVar6 + 0x1b4) + 8) +
                   (int)(((longlong)cVar1 & 0xffffffffU) << 1)) & 8;
        }
        if (uVar4 != 0) {
          std::string::resize((string *)&local_b8,uVar7,'\0');
        }
      }
      __ZNKSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE4findISsEENSS_18__generic_iteratorILu7__bool80EEERKT_
                (&local_dc,param_1 + 2,&local_b8);
      if (local_dc == param_1 + 3) {
        local_ac = 0;
        local_a8 = 0;
        local_a4 = 0;
        local_ec = local_ec & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&local_ac,&local_e0,local_ec);
        std::string::string(asStack_64,(string *)&local_b8);
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_e8 = local_e8 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                  (&local_58,(ulonglong)local_ac,
                   (ulonglong)local_ac + ((ulonglong)local_a8 & 0x3fffffff) * 4,local_e8);
        __ZSt9make_pairISsSt6vectorIPN4dice4ref22io8IArchiveESaIS6_EEESt4pairIT_T0_ESK_SL_
                  (asStack_48,asStack_64,&local_58);
        std::string::string(asStack_30,asStack_48);
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_e4 = local_e4 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_24,
                   (ulonglong)local_3c,(ulonglong)local_3c + ((ulonglong)local_38 & 0x3fffffff) * 4,
                   local_e4);
        __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE10insert_oneERKSL_
                  (auStack_d8,param_1 + 2,asStack_30);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_24);
        std::string::~string(asStack_30);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_3c);
        std::string::~string(asStack_48);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_58);
        std::string::~string(asStack_64);
        local_a8 = 0;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_ac);
      }
      else {
        local_f0 = local_f0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (local_dc + 6,&local_e0,local_f0);
      }
      std::string::~string((string *)&local_b8);
      std::string::~string((string *)local_c4);
      std::string::~string(asStack_d0);
      uVar5 = 1;
    }
  }
  return uVar5;
}


