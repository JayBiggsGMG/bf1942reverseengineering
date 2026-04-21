// Original: checkXpackMapModId
// Cleaned: checkXpackMapModId
// Address: 0x080DD140


/* dice::bf::XpackUtils::checkXpackMapModId(std::string const&) */

undefined1 dice::bf::XpackUtils::checkXpackMapModId(string *param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined1 local_9c;
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  bVar2 = false;
  bVar4 = false;
  std::string::string((string *)local_2c,"BF1942",(allocator *)local_3c);
  bVar3 = false;
  iVar5 = ref2::compareIgnoreCase(param_1,(string *)local_2c);
  if (iVar5 == 0) {
    bVar2 = true;
    std::string::string((string *)local_4c,"XPack1",(allocator *)local_5c);
    bVar3 = true;
    std::string::string((string *)local_6c,(string *)(setup + 0x380));
    iVar5 = ref2::compareIgnoreCase((string *)local_6c,(string *)local_4c);
    if (iVar5 == 0) {
      bVar4 = true;
    }
  }
  if (bVar2) {
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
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
  local_9c = 1;
  if (!bVar4) {
    bVar2 = false;
    bVar3 = false;
    local_9c = 0;
    std::string::string((string *)local_7c,"BF1942",(allocator *)local_6c);
    iVar5 = ref2::compareIgnoreCase(param_1,(string *)local_7c);
    if (iVar5 == 0) {
      bVar2 = true;
      std::string::string((string *)local_5c,"XPack2",(allocator *)local_4c);
      bVar3 = true;
      std::string::string((string *)local_3c,(string *)(setup + 0x380));
      iVar5 = ref2::compareIgnoreCase((string *)local_3c,(string *)local_5c);
      if (iVar5 == 0) {
        local_9c = 1;
      }
    }
    if (bVar3) {
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    if (bVar2) {
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
  }
  return local_9c;
}

