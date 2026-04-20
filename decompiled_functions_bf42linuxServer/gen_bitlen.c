// Original: gen_bitlen
// Cleaned: gen::bitlen
// Address: 0x08100D80


void gen_bitlen(int param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int local_2c;
  
  local_2c = 0;
  iVar3 = *param_2;
  iVar4 = param_2[1];
  piVar5 = (int *)param_2[2];
  iVar11 = *piVar5;
  iVar6 = piVar5[1];
  iVar7 = piVar5[2];
  uVar12 = piVar5[4];
  iVar10 = 0;
  do {
    *(undefined2 *)(param_1 + 0xb34 + iVar10 * 2) = 0;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x10);
  *(undefined2 *)(iVar3 + 2 + *(int *)(param_1 + 0xb54 + *(int *)(param_1 + 0x144c) * 4) * 4) = 0;
  iVar10 = *(int *)(param_1 + 0x144c) + 1;
  if (iVar10 < 0x23d) {
    do {
      iVar8 = *(int *)(param_1 + 0xb54 + iVar10 * 4);
      uVar14 = *(ushort *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar8 * 4) * 4) + 1;
      if ((int)uVar12 < (int)uVar14) {
        local_2c = local_2c + 1;
        uVar14 = uVar12;
      }
      *(short *)(iVar3 + 2 + iVar8 * 4) = (short)uVar14;
      if (iVar8 <= iVar4) {
        iVar13 = 0;
        psVar1 = (short *)(param_1 + 0xb34 + uVar14 * 2);
        *psVar1 = *psVar1 + 1;
        if (iVar7 <= iVar8) {
          iVar13 = *(int *)(iVar6 + (iVar8 - iVar7) * 4);
        }
        uVar9 = (uint)*(ushort *)(iVar3 + iVar8 * 4);
        *(int *)(param_1 + 0x16a0) = *(int *)(param_1 + 0x16a0) + (iVar13 + uVar14) * uVar9;
        if (iVar11 != 0) {
          *(uint *)(param_1 + 0x16a4) =
               *(int *)(param_1 + 0x16a4) +
               uVar9 * ((uint)*(ushort *)(iVar11 + 2 + iVar8 * 4) + iVar13);
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x23d);
    if (local_2c != 0) {
      do {
        sVar2 = *(short *)(param_1 + 0xb34 + (uVar12 - 1) * 2);
        iVar11 = uVar12 - 1;
        while (sVar2 == 0) {
          iVar11 = iVar11 + -1;
          sVar2 = *(short *)(param_1 + 0xb34 + iVar11 * 2);
        }
        psVar1 = (short *)(param_1 + 0xb36 + iVar11 * 2);
        *psVar1 = *psVar1 + 2;
        *(short *)(param_1 + 0xb34 + iVar11 * 2) = sVar2 + -1;
        psVar1 = (short *)(param_1 + 0xb34 + uVar12 * 2);
        *psVar1 = *psVar1 + -1;
        local_2c = local_2c + -2;
      } while (0 < local_2c);
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        uVar14 = (uint)*(ushort *)(param_1 + 0xb34 + uVar12 * 2);
        while (uVar14 != 0) {
          iVar10 = iVar10 + -1;
          iVar11 = *(int *)(param_1 + 0xb54 + iVar10 * 4);
          if (iVar11 <= iVar4) {
            uVar9 = (uint)*(ushort *)(iVar3 + 2 + iVar11 * 4);
            if (uVar9 != uVar12) {
              *(int *)(param_1 + 0x16a0) =
                   *(int *)(param_1 + 0x16a0) +
                   (uVar12 - uVar9) * (uint)*(ushort *)(iVar3 + iVar11 * 4);
              *(short *)(iVar3 + 2 + iVar11 * 4) = (short)uVar12;
            }
            uVar14 = uVar14 - 1;
          }
        }
      }
    }
  }
  return;
}

