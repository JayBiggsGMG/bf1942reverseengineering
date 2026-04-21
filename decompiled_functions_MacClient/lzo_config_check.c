/*
 * Program: Battlefield 1942
 * Function: __lzo_config_check
 * Entry: 0038fc44
 * Naming: semantic
 */


int __lzo_config_check(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar4 = FUN_0038f8a0();
  uVar5 = FUN_0038f8a8();
  if ((uVar4 & 1 & uVar5) == 1) {
    uVar6 = FUN_0038fe68();
    uVar4 = (uint)LZCOUNT(uVar6) >> 5;
    if (uVar4 == 1) {
      uVar8 = (ulonglong)DAT_0092583c;
      uVar10 = 0;
      if (uVar8 != 0) {
        if (8 < uVar8) {
          uVar11 = (uVar8 - 1 << 0x20) >> 0x23;
          piVar9 = &DAT_00a5acfc;
          uVar1 = uVar8 - 8 & 0xffffffff;
          while (uVar1 != 0) {
            iVar7 = (int)uVar10;
            *piVar9 = iVar7 + -3;
            piVar9[1] = iVar7 + -2;
            piVar9[2] = iVar7 + -1;
            piVar9[3] = iVar7;
            uVar10 = uVar10 + 8;
            piVar9[4] = iVar7 + 1;
            piVar9[5] = iVar7 + 2;
            piVar9[6] = iVar7 + 3;
            piVar9[7] = iVar7 + 4;
            piVar9 = piVar9 + 8;
            uVar11 = uVar11 - 1;
            uVar1 = uVar11;
          }
        }
        lVar2 = uVar8 - uVar10;
        lVar3 = ZEXT48(&DAT_00a5acfc) + (uVar10 & 0x3fffffff) * 4;
        if ((uVar10 & 0xffffffff) < uVar8) {
          do {
            *(int *)lVar3 = (int)uVar10 + -3;
            lVar3 = lVar3 + 4;
            uVar10 = uVar10 + 1;
            lVar2 = lVar2 + -1;
          } while (lVar2 != 0);
        }
      }
      uVar6 = FUN_0038fe94(&DAT_00a5acfc);
      uVar4 = (uint)LZCOUNT(uVar6) >> 5;
    }
    if (uVar4 == 1) {
      uVar4 = FUN_0038f8b0();
      uVar4 = uVar4 & 1;
    }
    iVar7 = (int)(uVar4 - 1 | 1 - uVar4) >> 0x1f;
  }
  else {
    iVar7 = -1;
  }
  return iVar7;
}


