/*
 * Program: Battlefield 1942
 * Function: FUN_0064e080
 * Entry: 0064e080
 * Naming: address-based
 */


uint * FUN_0064e080(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint *puVar10;
  uint uVar11;
  void *pvVar12;
  longlong lVar9;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  
  uVar4 = *param_1 + 1 >> 1;
  uVar3 = param_1[1] + 1 >> 1;
  puVar10 = operator_new(0x10);
  if (puVar10 != (uint *)0x0) {
    uVar11 = uVar4 * uVar3;
    *puVar10 = uVar4;
    puVar10[1] = uVar3;
    puVar10[2] = uVar11;
    pvVar12 = operator_new__(((uVar11 >> 5) - ((int)-(uVar11 & 0x1f) >> 0x1f)) * 4);
    puVar10[3] = (uint)pvVar12;
    uVar8 = 0;
    uVar16 = (ulonglong)(puVar10[2] >> 5) -
             ((longlong)(-((ulonglong)puVar10[2] & 0x1f) << 0x20) >> 0x3f);
    if (uVar16 != 0) {
      if (8 < uVar16) {
        uVar22 = (uVar16 - 1 << 0x20) >> 0x23;
        iVar14 = 0;
        uVar6 = uVar16 - 8 & 0xffffffff;
        while (uVar6 != 0) {
          uVar8 = uVar8 + 8;
          *(undefined4 *)(puVar10[3] + iVar14) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 4) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 8) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 0xc) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 0x10) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 0x14) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 0x18) = 0;
          *(undefined4 *)(puVar10[3] + iVar14 + 0x1c) = 0;
          iVar14 = iVar14 + 0x20;
          uVar22 = uVar22 - 1;
          uVar6 = uVar22;
        }
      }
      lVar7 = uVar16 - uVar8;
      lVar9 = (uVar8 & 0x3fffffff) << 2;
      if ((uVar8 & 0xffffffff) < uVar16) {
        do {
          *(undefined4 *)(puVar10[3] + (int)lVar9) = 0;
          lVar9 = lVar9 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  uVar11 = *param_1;
  iVar18 = 0;
  uVar1 = param_1[1];
  iVar14 = 0;
  uVar2 = param_1[3];
  do {
    if ((int)uVar4 <= iVar18) {
      return puVar10;
    }
    iVar13 = 0;
    for (iVar17 = 0; iVar17 < (int)uVar3; iVar17 = iVar17 + 1) {
      bVar5 = false;
      for (iVar15 = 0; (!bVar5 && (iVar15 < 2)); iVar15 = iVar15 + 1) {
        lVar7 = 2;
        iVar21 = 0;
        do {
          if ((((uint)(iVar15 + iVar14) < uVar11) && ((uint)(iVar21 + iVar13) < uVar1)) &&
             (uVar20 = iVar15 + iVar14 + (iVar21 + iVar13) * uVar11,
             (1 << (uVar20 & 0x1f) & *(uint *)(uVar2 + (uVar20 >> 3 & 0x1ffffffc))) != 0)) {
            bVar5 = true;
            uVar19 = iVar18 + iVar17 * *puVar10;
            uVar20 = uVar19 >> 3 & 0x1ffffffc;
            *(uint *)(puVar10[3] + uVar20) = *(uint *)(puVar10[3] + uVar20) | 1 << (uVar19 & 0x1f);
            break;
          }
          iVar21 = iVar21 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      iVar13 = iVar13 + 2;
    }
    iVar14 = iVar14 + 2;
    iVar18 = iVar18 + 1;
  } while( true );
}


