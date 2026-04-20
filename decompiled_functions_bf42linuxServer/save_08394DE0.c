// Original: save
// Cleaned: save
// Address: 0x08394DE0


/* dice::ref2::geom::HeightMap::save(std::string const&, bool, bool) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::save(HeightMap *this,string *param_1,bool param_2,bool param_3)

{
  size_t *psVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  size_t sVar5;
  size_t sVar6;
  undefined4 extraout_ECX;
  bool bVar7;
  string *psVar8;
  string *psVar9;
  undefined4 uVar10;
  uchar *local_184;
  uchar *local_180;
  size_t local_17c [4];
  string local_16c [320];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  if (param_2) {
    local_184 = (uchar *)0x0;
    local_180 = (uchar *)0x0;
    cVar4 = splitDataTo8Bit(this,&local_184,&local_180);
    if (cVar4 == '\0') {
      LOCK();
      piVar2 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    else {
      std::string::string((string *)local_17c,param_1);
      sVar6 = strlen(".raw");
      std::string::append((char *)local_17c,0x86b85ba);
      psVar9 = (string *)local_17c;
      std::string::assign((string *)local_2c);
      LOCK();
      piVar2 = (int *)(local_17c[0] - 4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        psVar9 = local_16c;
        sVar6 = local_17c[0];
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] - 0xc));
      }
      cVar4 = (**(code **)(*io::fileManager + 0x24))
                        (io::fileManager,local_2c,local_184,
                         *(int *)(this + 0x20) * *(int *)(this + 0x1c),1,psVar9,sVar6);
      bVar7 = cVar4 != '\0';
      if (param_3) {
        uVar10 = extraout_ECX;
        std::string::string((string *)local_17c,param_1);
        sVar6 = strlen("_d.raw");
        std::string::append((char *)local_17c,0x869b7ac);
        psVar9 = (string *)local_17c;
        std::string::assign((string *)local_2c);
        LOCK();
        piVar2 = (int *)(local_17c[0] - 4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          psVar9 = local_16c;
          uVar10 = 0xffffffff;
          sVar6 = 0xffffffff;
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] - 0xc));
        }
        cVar4 = (**(code **)(*io::fileManager + 0x24))
                          (io::fileManager,local_2c,local_180,
                           *(int *)(this + 0x20) * *(int *)(this + 0x1c),1,psVar9,sVar6,uVar10);
        if (cVar4 == '\0') {
          bVar7 = false;
        }
      }
      if (local_184 != (uchar *)0x0) {
        operator_delete__(local_184);
      }
      if (local_180 != (uchar *)0x0) {
        operator_delete__(local_180);
      }
      if (bVar7) {
        LOCK();
        piVar2 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        goto joined_r0x08395060;
      }
      LOCK();
      piVar2 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
  }
  else {
    psVar9 = (string *)local_17c;
    std::string::string(psVar9,param_1);
    sVar5 = strlen(".raw");
    std::string::append((char *)psVar9,0x86b85ba);
    std::string::assign((string *)local_2c);
    psVar8 = local_16c;
    LOCK();
    psVar1 = (size_t *)(local_17c[0] - 4);
    sVar6 = *psVar1;
    *psVar1 = *psVar1 - 1;
    UNLOCK();
    if ((int)sVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] - 0xc));
      psVar9 = psVar8;
      sVar5 = sVar6;
    }
    cVar4 = (**(code **)(*io::fileManager + 0x24))
                      (io::fileManager,local_2c,*(undefined4 *)(this + 0x2c),
                       *(int *)(this + 0x20) * *(int *)(this + 0x1c) * 2,1,psVar9,sVar5);
    if (cVar4 != '\0') {
      LOCK();
      piVar2 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
joined_r0x08395060:
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return 1;
    }
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
  }
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

