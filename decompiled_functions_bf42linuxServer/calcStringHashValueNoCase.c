// Original: calcStringHashValueNoCase
// Cleaned: calcStringHashValueNoCase
// Address: 0x081AA220


/* dice::ref2::calcStringHashValueNoCase(std::string const&) */

int dice::ref2::calcStringHashValueNoCase(string *param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  
  uVar7 = 0;
  bVar4 = 0x62;
  uVar1 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar1 != 0) {
    uVar8 = 0;
    bVar9 = 0xa2;
    do {
      iVar6 = (int)*(char *)(uVar8 + *(int *)param_1);
      if (iVar6 - 0x61U < 0x1a) {
        iVar6 = iVar6 + -0x20;
      }
      bVar2 = bVar4 & 7;
      bVar3 = bVar4 & 3;
      bVar4 = bVar4 + 0x34;
      uVar5 = (uVar7 << (((bVar9 & 3) - bVar3) + 0xf & 0x1f)) +
              (iVar6 << ((bVar2 - (bVar9 & 7)) + 0x10 & 0x1f)) >> 0xe | uVar8;
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + uVar5;
      bVar9 = bVar9 + 0x89;
    } while (uVar8 < uVar1);
  }
  return uVar7 + (uVar7 >> 0x10);
}

