/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4603
 * Entry: 004c4603
 * Naming: address-based
 */


void FUN_004c4603(int param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  int unaff_EBX;
  uint uVar7;
  int iVar8;
  ushort auStack_24 [16];
  
  iVar8 = 0;
  uVar2 = 0;
  iVar4 = 1;
  do {
    uVar2 = (*(short *)(in_EDX + iVar4 * 2 + -2) + uVar2) * 2;
    auStack_24[iVar4] = uVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x10);
  if (-1 < param_1) {
    do {
      uVar6 = (uint)*(ushort *)(unaff_EBX + 2 + iVar8 * 4);
      if (uVar6 != 0) {
        uVar2 = auStack_24[uVar6];
        uVar7 = (uint)uVar2;
        auStack_24[uVar6] = uVar2 + 1;
        uVar1 = 0;
        do {
          uVar3 = uVar1;
          uVar5 = uVar7 & 1;
          uVar7 = uVar7 >> 1;
          uVar6 = uVar6 - 1;
          uVar1 = (uVar3 | uVar5) << 1;
        } while (0 < (int)uVar6);
        *(ushort *)(unaff_EBX + iVar8 * 4) = (ushort)uVar3 | (ushort)uVar5;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= param_1);
  }
  return;
}


