/*
 * Program: Battlefield 1942
 * Function: FUN_00363f3c
 * Entry: 00363f3c
 * Naming: address-based
 */


void FUN_00363f3c(longlong param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  ulonglong uVar19;
  
  lVar14 = 0;
  piVar2 = (int *)param_2[2];
  iVar3 = *param_2;
  iVar4 = param_2[1];
  iVar5 = *piVar2;
  iVar6 = piVar2[1];
  iVar7 = piVar2[2];
  uVar16 = piVar2[4];
  uVar15 = (ulonglong)uVar16;
  iVar9 = (int)param_1;
  *(undefined2 *)(iVar9 + 0xb34) = 0;
  *(undefined2 *)(iVar9 + 0xb36) = 0;
  *(undefined2 *)(iVar9 + 0xb38) = 0;
  *(undefined2 *)(iVar9 + 0xb3a) = 0;
  *(undefined2 *)(iVar9 + 0xb3c) = 0;
  *(undefined2 *)(iVar9 + 0xb3e) = 0;
  *(undefined2 *)(iVar9 + 0xb40) = 0;
  *(undefined2 *)(iVar9 + 0xb42) = 0;
  *(undefined2 *)(iVar9 + 0xb44) = 0;
  *(undefined2 *)(iVar9 + 0xb46) = 0;
  *(undefined2 *)(iVar9 + 0xb48) = 0;
  *(undefined2 *)(iVar9 + 0xb4a) = 0;
  *(undefined2 *)(iVar9 + 0xb4c) = 0;
  *(undefined2 *)(iVar9 + 0xb4e) = 0;
  *(undefined2 *)(iVar9 + 0xb50) = 0;
  *(undefined2 *)(iVar9 + 0xb52) = 0;
  *(undefined2 *)
   (iVar3 + *(int *)(iVar9 + *(int *)(section_00001438.segname + iVar9 + 4) * 4 + 0xb54) * 4 + 2) =
       0;
  uVar13 = (ulonglong)*(uint *)(section_00001438.segname + iVar9 + 4) + 1;
  lVar11 = 0x23d - uVar13;
  lVar12 = param_1 + (uVar13 & 0x3fffffff) * 4;
  if ((int)uVar13 < 0x23d) {
    do {
      iVar8 = *(int *)((int)lVar12 + 0xb54);
      puVar17 = (ushort *)(iVar3 + iVar8 * 4);
      uVar19 = (ulonglong)*(ushort *)(iVar3 + (uint)puVar17[1] * 4 + 2) + 1;
      if ((int)uVar16 < (int)uVar19) {
        lVar14 = lVar14 + 1;
        uVar19 = uVar15;
      }
      puVar17[1] = (ushort)uVar19;
      if (iVar8 <= iVar4) {
        iVar10 = iVar9 + (int)(uVar19 << 1);
        iVar18 = 0;
        *(short *)(iVar10 + 0xb34) = *(short *)(iVar10 + 0xb34) + 1;
        if (iVar7 <= iVar8) {
          iVar18 = *(int *)(iVar6 + (iVar8 - iVar7) * 4);
        }
        uVar1 = *puVar17;
        *(uint *)(segment_command_0000169c.segname + iVar9 + -4) =
             *(int *)(segment_command_0000169c.segname + iVar9 + -4) +
             (uint)uVar1 * ((int)uVar19 + iVar18);
        if (iVar5 != 0) {
          *(uint *)(segment_command_0000169c.segname + iVar9) =
               *(int *)(segment_command_0000169c.segname + iVar9) +
               (uint)uVar1 * (iVar18 + (uint)*(ushort *)(iVar5 + iVar8 * 4 + 2));
        }
      }
      lVar12 = lVar12 + 4;
      uVar13 = uVar13 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  if ((int)lVar14 != 0) {
    lVar11 = param_1 + ((ulonglong)uVar16 & 0x7fffffff) * 2;
    do {
      uVar19 = uVar15 - 1;
      lVar12 = param_1 + (uVar19 & 0x7fffffff) * 2;
      while( true ) {
        if (*(short *)((int)lVar12 + 0xb34) != 0) break;
        lVar12 = lVar12 + -2;
        uVar19 = uVar19 - 1;
      }
      iVar5 = iVar9 + (int)uVar19 * 2;
      lVar14 = lVar14 + -2;
      *(short *)(iVar5 + 0xb34) = *(short *)(iVar5 + 0xb34) + -1;
      *(short *)(iVar5 + 0xb36) = *(short *)(iVar5 + 0xb36) + 2;
      *(short *)((int)lVar11 + 0xb34) = *(short *)((int)lVar11 + 0xb34) + -1;
    } while (0 < lVar14);
    uVar19 = uVar15;
    if (uVar16 != 0) {
      do {
        uVar16 = (uint)*(ushort *)((int)lVar11 + 0xb34);
        lVar12 = (uVar13 & 0x3fffffff) << 2;
        while (uVar16 != 0) {
          lVar12 = lVar12 + -4;
          iVar5 = *(int *)(iVar9 + (int)lVar12 + 0xb54);
          uVar13 = uVar13 - 1;
          if (iVar5 <= iVar4) {
            puVar17 = (ushort *)(iVar3 + iVar5 * 4);
            if ((uVar15 & 0xffffffff) != (ulonglong)puVar17[1]) {
              *(uint *)(segment_command_0000169c.segname + iVar9 + -4) =
                   *(int *)(segment_command_0000169c.segname + iVar9 + -4) +
                   ((int)uVar15 - (uint)puVar17[1]) * (uint)*puVar17;
              puVar17[1] = (ushort)uVar15;
            }
            uVar16 = uVar16 - 1;
          }
        }
        lVar11 = lVar11 + -2;
        uVar15 = uVar15 - 1;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
  }
  return;
}


