/*
 * Program: Battlefield 1942
 * Function: FUN_007919a4
 * Entry: 007919a4
 * Naming: address-based
 */


void FUN_007919a4(undefined1 *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  byte *pbVar12;
  longlong lVar13;
  byte *pbVar14;
  
  uVar9 = (ulonglong)*(byte *)((int)param_2 + 4);
  uVar8 = (ulonglong)*(byte *)((int)param_3 + 4);
  lVar11 = uVar8 + uVar9 + -1;
  uVar10 = 0;
  *(BADSPACEBASE **)(int)(ZEXT48(&stack0x00000000) - 0xa0) = register0x0000000c;
  *param_1 = 0;
  uVar1 = (ZEXT48(&stack0x00000000) - 0xa0) + lVar11 + 0x41;
  uVar2 = uVar1;
  for (; 0 < (int)lVar11; lVar11 = lVar11 + -1) {
    lVar7 = uVar8 - 1;
    lVar6 = (lVar11 - lVar7) + -1;
    if (lVar6 < 0) {
      lVar6 = 0;
      lVar7 = lVar11 + -1;
    }
    uVar3 = uVar9 - lVar6;
    lVar6 = param_2 + lVar6 + 5;
    lVar13 = param_3 + lVar7 + 5;
    uVar5 = lVar7 + 1U;
    if ((int)uVar3 < (int)(lVar7 + 1U)) {
      uVar5 = uVar3;
    }
    if (0 < (int)uVar5) {
      uVar3 = (uVar5 << 0x20) >> 0x23;
      if (uVar3 != 0) {
        do {
          pbVar12 = (byte *)lVar6;
          pbVar14 = (byte *)lVar13;
          uVar10 = uVar10 + (longlong)(int)(uint)*pbVar12 * (longlong)(int)(uint)*pbVar14 +
                   (longlong)(int)(uint)pbVar12[1] * (longlong)(int)(uint)pbVar14[-1] +
                   (longlong)(int)(uint)pbVar12[2] * (longlong)(int)(uint)pbVar14[-2] +
                   (longlong)(int)(uint)pbVar12[3] * (longlong)(int)(uint)pbVar14[-3] +
                   (longlong)(int)(uint)pbVar12[4] * (longlong)(int)(uint)pbVar14[-4] +
                   (longlong)(int)(uint)pbVar12[5] * (longlong)(int)(uint)pbVar14[-5] +
                   (longlong)(int)(uint)pbVar12[6] * (longlong)(int)(uint)pbVar14[-6] +
                   (longlong)(int)(uint)pbVar12[7] * (longlong)(int)(uint)pbVar14[-7];
          lVar6 = lVar6 + 8;
          lVar13 = lVar13 + -8;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        uVar5 = uVar5 & 7;
        if (uVar5 == 0) goto LAB_00791af8;
      }
      do {
        pbVar12 = (byte *)lVar6;
        lVar6 = lVar6 + 1;
        pbVar14 = (byte *)lVar13;
        lVar13 = lVar13 + -1;
        uVar10 = uVar10 + (longlong)(int)(uint)*pbVar12 * (longlong)(int)(uint)*pbVar14;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
LAB_00791af8:
    uVar2 = uVar2 - 1;
    *(char *)uVar2 = (char)uVar10 + (char)((uVar10 & 0xffffffff) / 10) * -10;
    uVar10 = (uVar10 & 0xffffffff) / 10;
  }
  *(short *)(param_1 + 2) = *(short *)((int)param_2 + 2) + *(short *)((int)param_3 + 2);
  if (uVar10 != 0) {
    uVar2 = uVar2 - 1;
    *(undefined1 *)uVar2 = (char)uVar10;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  }
  iVar4 = 0;
  for (; (pbVar12 = (byte *)uVar2, iVar4 < 0x24 && ((uVar2 & 0xffffffff) < (uVar1 & 0xffffffff)));
      uVar2 = uVar2 + 1) {
    param_1[iVar4 + 5] = *pbVar12;
    iVar4 = iVar4 + 1;
  }
  param_1[4] = (char)iVar4;
  if (((uVar2 & 0xffffffff) < (uVar1 & 0xffffffff)) && (4 < *pbVar12)) {
    if (*pbVar12 == 5) {
      uVar2 = uVar2 + 1;
      lVar11 = uVar1 - uVar2;
      if ((uVar2 & 0xffffffff) < (uVar1 & 0xffffffff)) {
        do {
          if (*(char *)uVar2 != '\0') goto LAB_00791bcc;
          uVar2 = uVar2 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if ((pbVar12[-1] & 1) == 0) {
        return;
      }
    }
LAB_00791bcc:
    FUN_0079180c(param_1,param_1[4]);
  }
  return;
}


