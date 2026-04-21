// Original: ~Debug
// Cleaned: Debug
// Address: 0x08361690


/* dice::ref2::Debug::~Debug() */

void __thiscall dice::ref2::Debug::~Debug(Debug *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  string *psVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  allocator local_5c [16];
  int local_4c [4];
  byte *local_3c [4];
  int local_2c [7];
  
  if (*(int *)(callback + *(int *)this * 4) == 0) goto LAB_083616b6;
  psVar7 = (string *)(this + 4);
  iVar2 = std::string::rfind((char)psVar7,0x5c);
  if (*(uint *)(*(int *)(this + 4) + -0xc) < iVar2 + 1U) {
    std::__throw_out_of_range("basic_string::substr");
  }
  std::string::string((string *)local_2c,psVar7,iVar2 + 1U,0xffffffff);
  iVar3 = std::string::rfind((char)psVar7,0x5c);
  if (*(uint *)(*(int *)(this + 4) + -0xc) < iVar3 + 1U) {
    std::__throw_out_of_range("basic_string::substr");
  }
  std::string::string((string *)local_3c,psVar7,iVar3 + 1U,(iVar2 - iVar3) - 1);
  iVar2 = *(int *)this;
  if (*(char *)((int)&debugOn + iVar2) == '\0') {
LAB_083617e6:
    if (*(char *)((int)&debugOn + iVar2) == '\0') {
      uVar5 = calcStringHashValueNoCase((string *)local_3c);
      cVar1 = Hash<std::string,std::string,dice::ref2::StringHashFunc>::exists
                        ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                         (&debugModules + iVar2 * 3),(string *)local_3c,
                         uVar5 % (uint)(&DAT_0874a944)[iVar2 * 3]);
      if (cVar1 == '\0') {
        LOCK();
        pbVar9 = local_3c[0] + -4;
        iVar2 = *(int *)pbVar9;
        *(int *)pbVar9 = *(int *)pbVar9 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        LOCK();
        piVar8 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        goto joined_r0x08361955;
      }
    }
    if (((byte)this[0x40] & 0x10) == 0) {
      uVar4 = std::string::string((string *)local_4c,(string *)(this + 100));
    }
    else {
      uVar5 = *(uint *)(this + 0x34);
      local_6c = *(uint *)(*(int *)(this + 100) + -0xc);
      if (uVar5 < *(uint *)(this + 0x38)) {
        puVar6 = &local_6c;
        local_68 = *(int *)(this + 0x3c) - uVar5;
        if (*(uint *)(*(int *)(this + 100) + -0xc) <= *(int *)(this + 0x3c) - uVar5) {
          puVar6 = &local_68;
        }
        local_6c = *puVar6;
      }
      uVar4 = std::string::string<char*>
                        ((string *)local_4c,*(char **)(this + 0x34),(char *)(uVar5 + local_6c),
                         local_5c);
    }
    (**(code **)(callback + *(int *)this * 4))
              (*(undefined4 *)this,local_3c,local_2c,*(undefined4 *)(this + 0xc),this + 8,local_4c,
               psVar7,uVar4);
    LOCK();
    piVar8 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    pbVar9 = local_3c[0] + -4;
    iVar2 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar8 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    uVar5 = calcStringHashValueNoCase((string *)local_3c);
    piVar8 = *(int **)((&debugModules)[iVar2 * 3] + (uVar5 % (uint)(&DAT_0874a944)[iVar2 * 3]) * 4);
    if (piVar8 != (int *)0x0) {
      local_64 = *(uint *)(local_3c[0] + -0xc);
      do {
        local_60 = *(uint *)(piVar8[1] + -0xc);
        puVar6 = &local_64;
        if (local_60 <= local_64) {
          puVar6 = &local_60;
        }
        uVar5 = *puVar6;
        bVar11 = false;
        bVar12 = true;
        pbVar9 = (byte *)piVar8[1];
        pbVar10 = local_3c[0];
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar11 = *pbVar9 < *pbVar10;
          bVar12 = *pbVar9 == *pbVar10;
          pbVar9 = pbVar9 + 1;
          pbVar10 = pbVar10 + 1;
        } while (bVar12);
        iVar2 = (int)(char)((!bVar11 && !bVar12) - bVar11);
        if (iVar2 == 0) {
          iVar2 = local_60 - local_64;
        }
        if (iVar2 == 0) {
          bVar11 = true;
          goto LAB_08361a12;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    bVar11 = false;
LAB_08361a12:
    if (!bVar11) {
      iVar2 = *(int *)this;
      goto LAB_083617e6;
    }
    LOCK();
    pbVar9 = local_3c[0] + -4;
    iVar2 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar8 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
joined_r0x08361955:
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
LAB_083616b6:
  *(undefined **)(this + 0x10) = &DAT_0871267c;
  *(undefined **)(this + 0x68) = &DAT_08712690;
  *(undefined4 *)(this + 0x14) = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(*(int *)(this + 100) + -0xc));
  std::streambuf::~streambuf((streambuf *)(this + 0x14));
  std::ostream::~ostream((ostream *)(this + 0x10));
  std::ios::~ios((ios *)(this + 0x68));
  iVar3 = *(int *)(this + 8);
  LOCK();
  piVar8 = (int *)(iVar3 + -4);
  iVar2 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 4);
  LOCK();
  piVar8 = (int *)(iVar3 + -4);
  iVar2 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

