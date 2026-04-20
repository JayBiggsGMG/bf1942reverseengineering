// Original: checkXpackMapModIdForProdAuth
// Cleaned: checkXpackMapModIdForProdAuth
// Address: 0x080DD390


/* dice::bf::XpackUtils::checkXpackMapModIdForProdAuth() */

undefined1 dice::bf::XpackUtils::checkXpackMapModIdForProdAuth(void)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined1 local_ac;
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  bVar4 = false;
  std::string::string((string *)local_2c,"XPack1",(allocator *)local_3c);
  bVar2 = false;
  Setup::getMapId((Setup *)local_4c);
  bVar3 = false;
  iVar5 = ref2::compareIgnoreCase((string *)local_4c,(string *)local_2c);
  if (iVar5 == 0) {
    bVar2 = true;
    std::string::string((string *)local_5c,"XPack1",(allocator *)local_6c);
    bVar3 = true;
    std::string::string((string *)local_7c,(string *)(setup + 0x380));
    iVar5 = ref2::compareIgnoreCase((string *)local_7c,(string *)local_5c);
    if (iVar5 == 0) {
      bVar4 = true;
    }
  }
  if (bVar2) {
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
  }
  if (bVar3) {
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
  piVar1 = (int *)(local_4c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  local_ac = 1;
  if (!bVar4) {
    bVar2 = false;
    local_ac = 0;
    std::string::string((string *)local_8c,"XPack2",(allocator *)local_7c);
    Setup::getMapId((Setup *)local_6c);
    bVar3 = false;
    iVar5 = ref2::compareIgnoreCase((string *)local_6c,(string *)local_8c);
    if (iVar5 == 0) {
      bVar2 = true;
      std::string::string((string *)local_5c,"XPack2",(allocator *)local_4c);
      bVar3 = true;
      std::string::string((string *)local_3c,(string *)(setup + 0x380));
      iVar5 = ref2::compareIgnoreCase((string *)local_3c,(string *)local_5c);
      if (iVar5 == 0) {
        local_ac = 1;
      }
    }
    if (bVar2) {
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    if (bVar3) {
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
    piVar1 = (int *)(local_6c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
  }
  return local_ac;
}

