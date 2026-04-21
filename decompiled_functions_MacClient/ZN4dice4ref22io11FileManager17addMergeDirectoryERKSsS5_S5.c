/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io11FileManager17addMergeDirectoryERKSsS5_S5_
 * Entry: 002878b8
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io11FileManager17addMergeDirectoryERKSsS5_S5_
          (int *param_1,string *param_2,undefined8 param_3,byte *param_4)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  undefined1 auStack_d0 [4];
  uint *local_cc;
  uint *local_c8 [2];
  uint local_c0;
  uint *local_bc;
  uint local_b8;
  uint *local_b4;
  string asStack_b0 [12];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_a4 [4];
  uint uStack_a0;
  uint *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  ref2 arStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  ref2 arStack_5c [12];
  string asStack_50 [12];
  ref2 arStack_44 [12];
  string asStack_38 [56];
  
  std::string::string(asStack_b0,param_2);
  dice::ref2::fixPath(asStack_b0,'/');
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(a_Stack_a4);
  std::operator+(asStack_74,asStack_b0,param_3);
  (**(code **)(*(int *)param_1[5] + 0x28))((int *)param_1[5],asStack_74,1,a_Stack_a4);
  std::string::~string(asStack_74);
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*param_4 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_4 + 4);
  }
  lVar1 = (-uVar3 | uVar3) << 0x20;
  if (lVar1 < 0) {
    std::operator+(asStack_68,(char *)param_4);
    dice::ref2::getLowerCase(arStack_5c,asStack_68);
    std::string::assign((string *)&local_98,(string *)arStack_5c);
    std::string::~string((string *)arStack_5c);
    std::string::~string(asStack_68);
    std::operator+(asStack_50,(char *)param_4);
    dice::ref2::getLowerCase(arStack_44,asStack_50);
    std::string::assign((string *)&local_8c,(string *)arStack_44);
    std::string::~string((string *)arStack_44);
    std::string::~string(asStack_50);
  }
  local_c0 = local_b8;
  local_bc = &uStack_a0;
  local_b4 = &uStack_a0;
  do {
    if (local_bc == local_9c) {
      std::string::~string((string *)&local_8c);
      std::string::~string((string *)&local_98);
      local_cc = local_9c;
      local_c8[0] = &uStack_a0;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_d0,a_Stack_a4,&local_cc,local_c8);
      std::string::~string(asStack_b0);
      return 1;
    }
    local_c0 = *local_bc;
    uVar3 = (ulonglong)local_c0;
    if (lVar1 < 0) {
      dice::ref2::getLowerCase(arStack_80,(string *)(uVar3 + 8));
      bVar2 = false;
      iVar4 = std::string::find((string *)arStack_80,(string *)&local_98,0);
      if (iVar4 == 0) {
LAB_00287a5c:
        bVar2 = true;
      }
      else {
        iVar4 = std::string::find((string *)arStack_80,(string *)&local_8c,0);
        if (iVar4 == 0) goto LAB_00287a5c;
      }
      if (bVar2) {
        std::string::~string((string *)arStack_80);
        goto LAB_00287a7c;
      }
      std::string::~string((string *)arStack_80);
    }
    else {
LAB_00287a7c:
      std::operator+(asStack_38,param_3,uVar3 + 8);
      (**(code **)(*param_1 + 0x5c))(param_1,asStack_b0,asStack_38);
      std::string::~string(asStack_38);
    }
    local_bc = (uint *)*local_bc;
  } while( true );
}


