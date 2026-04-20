/*
 * Program: BF1942_r.exe
 * Function: FUN_004c365d
 * Entry: 004c365d
 * Naming: address-based
 */


void FUN_004c365d(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *in_EAX;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int in_EDX;
  int *piVar14;
  undefined4 *puVar15;
  short *psVar16;
  int local_20;
  int *local_18;
  int local_14;
  int local_8;
  
  iVar4 = in_EAX[1];
  local_8 = 0;
  iVar5 = *in_EAX;
  piVar14 = (int *)in_EAX[2];
  iVar13 = *piVar14;
  iVar6 = piVar14[1];
  iVar7 = piVar14[2];
  uVar8 = piVar14[4];
  puVar15 = (undefined4 *)(in_EDX + 0xb34);
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + 1;
  }
  *(undefined2 *)(iVar5 + 2 + *(int *)(in_EDX + 0xb54 + *(int *)(in_EDX + 0x144c) * 4) * 4) = 0;
  iVar10 = *(int *)(in_EDX + 0x144c) + 1;
  if (iVar10 < 0x23d) {
    local_18 = (int *)(in_EDX + 0xb54 + iVar10 * 4);
    local_20 = 0x23d - iVar10;
    iVar10 = iVar10 + local_20;
    do {
      iVar9 = *local_18;
      iVar11 = iVar9 * 4;
      uVar12 = *(ushort *)(iVar5 + 2 + (uint)*(ushort *)(iVar11 + 2 + iVar5) * 4) + 1;
      if ((int)uVar8 < (int)uVar12) {
        local_8 = local_8 + 1;
        uVar12 = uVar8;
      }
      *(short *)(iVar11 + 2 + iVar5) = (short)uVar12;
      if (iVar9 <= iVar4) {
        psVar16 = (short *)(in_EDX + 0xb34 + uVar12 * 2);
        *psVar16 = *psVar16 + 1;
        local_14 = 0;
        if (iVar7 <= iVar9) {
          local_14 = *(int *)(iVar6 + (iVar9 - iVar7) * 4);
        }
        uVar3 = *(ushort *)(iVar11 + iVar5);
        *(int *)(in_EDX + 0x16a0) = *(int *)(in_EDX + 0x16a0) + (local_14 + uVar12) * (uint)uVar3;
        if (iVar13 != 0) {
          *(int *)(in_EDX + 0x16a4) =
               *(int *)(in_EDX + 0x16a4) +
               ((uint)*(ushort *)(iVar11 + 2 + iVar13) + local_14) * (uint)uVar3;
        }
      }
      local_18 = local_18 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (local_8 != 0) {
      puVar2 = (ushort *)(in_EDX + 0xb34 + uVar8 * 2);
      do {
        iVar13 = uVar8 - 1;
        for (psVar16 = (short *)(in_EDX + 0xb34 + iVar13 * 2); *psVar16 == 0; psVar16 = psVar16 + -1
            ) {
          iVar13 = iVar13 + -1;
        }
        psVar16 = (short *)(in_EDX + 0xb34 + iVar13 * 2);
        *psVar16 = *psVar16 + -1;
        local_8 = local_8 + -2;
        psVar16 = (short *)(in_EDX + 0xb36 + iVar13 * 2);
        *psVar16 = *psVar16 + 2;
        *puVar2 = *puVar2 - 1;
      } while (0 < local_8);
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        local_18 = (int *)(uint)*puVar2;
        if (local_18 != (int *)0x0) {
          piVar14 = (int *)(in_EDX + 0xb54 + iVar10 * 4);
          do {
            piVar14 = piVar14 + -1;
            iVar10 = iVar10 + -1;
            if (*piVar14 <= iVar4) {
              puVar1 = (ushort *)(iVar5 + *piVar14 * 4);
              if (puVar1[1] != uVar8) {
                local_8._0_2_ = (ushort)uVar8;
                *(int *)(in_EDX + 0x16a0) =
                     *(int *)(in_EDX + 0x16a0) + (uVar8 - puVar1[1]) * (uint)*puVar1;
                puVar1[1] = (ushort)local_8;
              }
              local_18 = (int *)((int)local_18 - 1);
            }
          } while (local_18 != (int *)0x0);
        }
        puVar2 = puVar2 + -1;
      }
    }
  }
  return;
}


