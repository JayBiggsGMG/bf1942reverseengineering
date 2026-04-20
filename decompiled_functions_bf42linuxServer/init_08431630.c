// Original: init
// Cleaned: init
// Address: 0x08431630


/* dice::ref2::io::ZipReadStream::init() */

int __thiscall dice::ref2::io::ZipReadStream::init(ZipReadStream *this,EVP_PKEY_CTX *ctx)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  ostream *poVar4;
  allocator *extraout_ECX;
  allocator *paVar5;
  int iVar6;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  allocator *extraout_ECX_02;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  allocator *paVar13;
  char local_250 [4];
  Debug local_24c [16];
  ostream local_23c [224];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  undefined1 local_10c [22];
  ushort local_f6;
  uint local_f4;
  
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0x1c))
                            (*(int **)(*(int *)(this + 8) + 0x10));
  piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_INonlinearStream);
  piVar2 = *(int **)(this + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(int **)(this + 0x10) = piVar3;
  iVar6 = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(iVar6 + 0x14);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(iVar6 + 0x18);
  cVar1 = (**(code **)(*piVar3 + 0x28))(piVar3,0,*(undefined4 *)(iVar6 + 0x2a));
  paVar5 = extraout_ECX;
  if (cVar1 == '\0') {
    paVar13 = extraout_ECX;
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_24c,4,(string *)local_13c,0,(string *)local_15c,puVar11,paVar5,paVar13);
    poVar4 = std::operator<<(local_23c,"Error opening zipfile entry \"");
    poVar4 = std::operator<<(poVar4,*(string **)(this + 0xc));
    poVar4 = std::operator<<(poVar4,"\" in \"");
    poVar4 = std::operator<<(poVar4,(string *)(*(int *)(this + 8) + 0x14));
    std::operator<<(poVar4,"\"");
    piVar3 = (int *)0xffffffff;
    Debug::~Debug(local_24c);
    LOCK();
    piVar2 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    paVar5 = (allocator *)(local_15c[0] + -0xc);
    LOCK();
    piVar2 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy(paVar5);
      paVar5 = extraout_ECX_02;
    }
  }
  uVar10 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_250,4,paVar5);
  uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
  bVar9 = (int)uVar10 == 4;
  if (!bVar9) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_24c,4,(string *)local_13c,0,(string *)local_15c,puVar11,paVar5,uVar12);
    poVar4 = std::operator<<(local_23c,"Error opening zipfile entry \"");
    poVar4 = std::operator<<(poVar4,*(string **)(this + 0xc));
    poVar4 = std::operator<<(poVar4,"\" in \"");
    poVar4 = std::operator<<(poVar4,(string *)(*(int *)(this + 8) + 0x14));
    std::operator<<(poVar4,"\"");
    piVar3 = (int *)0xffffffff;
    Debug::~Debug(local_24c);
    LOCK();
    piVar2 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar2 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    bVar9 = iVar6 == 0;
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      bVar9 = &stack0x00000000 == (undefined1 *)0x25c;
    }
  }
  iVar6 = 4;
  pcVar7 = local_250;
  pcVar8 = &headerLocal;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (!bVar9) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_24c,4,(string *)local_13c,0,(string *)local_15c,puVar11,paVar5,iVar6);
    poVar4 = std::operator<<(local_23c,"Error opening zipfile entry \"");
    poVar4 = std::operator<<(poVar4,*(string **)(this + 0xc));
    poVar4 = std::operator<<(poVar4,"\" in \"");
    poVar4 = std::operator<<(poVar4,(string *)(*(int *)(this + 8) + 0x14));
    std::operator<<(poVar4,"\"");
    piVar3 = (int *)0xffffffff;
    Debug::~Debug(local_24c);
    LOCK();
    piVar2 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar2 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  iVar6 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_10c,0x1a,piVar3)
  ;
  if (iVar6 != 0x1a) {
    uVar12 = extraout_ECX_00;
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_24c,4,(string *)local_13c,0,(string *)local_15c,puVar11,paVar5,uVar12);
    poVar4 = std::operator<<(local_23c,"Error opening zipfile entry \"");
    poVar4 = std::operator<<(poVar4,*(string **)(this + 0xc));
    poVar4 = std::operator<<(poVar4,"\" in \"");
    poVar4 = std::operator<<(poVar4,(string *)(*(int *)(this + 8) + 0x14));
    std::operator<<(poVar4,"\"");
    piVar3 = (int *)0xffffffff;
    Debug::~Debug(local_24c);
    LOCK();
    piVar2 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar2 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  iVar6 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                    (*(int **)(this + 0x10),1,(uint)local_f6 + (local_f4 & 0xffff),piVar3);
  if ((char)iVar6 == '\0') {
    uVar12 = extraout_ECX_01;
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_24c,4,(string *)local_13c,0,(string *)local_15c,puVar11,paVar5,uVar12);
    poVar4 = std::operator<<(local_23c,"Error opening zipfile entry \"");
    poVar4 = std::operator<<(poVar4,*(string **)(this + 0xc));
    poVar4 = std::operator<<(poVar4,"\" in \"");
    poVar4 = std::operator<<(poVar4,(string *)(*(int *)(this + 8) + 0x14));
    std::operator<<(poVar4,"\"");
    Debug::~Debug(local_24c);
    LOCK();
    piVar2 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar2 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return iVar6;
}

