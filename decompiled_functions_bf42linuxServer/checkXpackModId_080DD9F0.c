// Original: checkXpackModId
// Cleaned: checkXpackModId
// Address: 0x080DD9F0


/* dice::bf::XpackUtils::checkXpackModId(dice::bf::CustomGame const&) */

undefined1 dice::bf::XpackUtils::checkXpackModId(CustomGame *param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  string *this;
  string *psVar6;
  undefined1 local_bc;
  int local_9c [4];
  string local_8c [4];
  string local_88 [4];
  string local_84 [4];
  string local_80 [4];
  string local_7c [4];
  string local_78 [4];
  string *local_74;
  string *local_70;
  int local_6c;
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  bVar2 = false;
  bVar4 = false;
  std::string::string((string *)local_2c,"BF1942",local_3c);
  bVar3 = false;
  iVar5 = ref2::compareIgnoreCase((string *)param_1,(string *)local_2c);
  if (iVar5 == 0) {
    std::string::string((string *)local_4c,"XPack1",local_5c);
    bVar3 = true;
    CustomGame::CustomGame((CustomGame *)local_8c,(CustomGame *)(setup + 0x380));
    bVar2 = true;
    iVar5 = ref2::compareIgnoreCase(local_8c,(string *)local_4c);
    if (iVar5 == 0) {
      bVar4 = true;
    }
  }
  psVar6 = local_70;
  if (bVar2) {
    for (this = local_74; this != psVar6; this = this + 4) {
      std::string::~string(this);
    }
    std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
              (local_74,local_6c - (int)local_74 >> 2);
    std::string::~string(local_78);
    std::string::~string(local_7c);
    std::string::~string(local_80);
    std::string::~string(local_84);
    std::string::~string(local_88);
    std::string::~string(local_8c);
  }
  if (bVar3) {
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  local_bc = 1;
  if (!bVar4) {
    bVar2 = false;
    local_bc = 0;
    std::string::string((string *)local_9c,"BF1942",local_5c);
    bVar3 = false;
    iVar5 = ref2::compareIgnoreCase((string *)param_1,(string *)local_9c);
    if (iVar5 == 0) {
      std::string::string((string *)local_4c,"XPack2",local_3c);
      bVar3 = true;
      CustomGame::CustomGame((CustomGame *)local_8c,(CustomGame *)(setup + 0x380));
      bVar2 = true;
      iVar5 = ref2::compareIgnoreCase(local_8c,(string *)local_4c);
      if (iVar5 == 0) {
        local_bc = 1;
      }
    }
    if (bVar2) {
      for (psVar6 = local_74; psVar6 != local_70; psVar6 = psVar6 + 4) {
        std::string::~string(psVar6);
      }
      std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                (local_74,local_6c - (int)local_74 >> 2);
      std::string::~string(local_78);
      std::string::~string(local_7c);
      std::string::~string(local_80);
      std::string::~string(local_84);
      std::string::~string(local_88);
      std::string::~string(local_8c);
    }
    if (bVar3) {
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
  }
  return local_bc;
}

