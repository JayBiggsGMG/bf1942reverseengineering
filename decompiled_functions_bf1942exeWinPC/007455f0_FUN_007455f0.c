// Function: FUN_007455f0
// Address: 007455f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007455f0(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_EBX;
  char *pcVar11;
  int local_10;
  undefined4 uStack_4;
  
  piVar4 = DAT_00a89cd8;
  *param_3 = 0;
  uVar9 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if ((uVar9 == 0) ||
     (piVar2 = (int *)(*DAT_00a786f0 + -8 + uVar9 * 8),
     *(short *)((int)piVar2 + 6) != (short)(*(uint *)(param_1 + 0xa4) >> 0x10))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar2;
  }
  if (iVar6 == -0x24) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(iVar6 + 0x2c);
  }
  iVar6 = (**(code **)(**(int **)(*(int *)(local_10 + 4) + 0x20) + 0x94))(2);
  uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
  if (*(int *)(param_1 + 0x1d4) != -1) {
LAB_007457b4:
    pcVar11 = (char *)(param_1 + 0x1bc);
    if ((*(int *)(param_1 + 0x1c0) == 0) ||
       ((*(int *)(param_1 + 0x1c4) - *(int *)(param_1 + 0x1c0)) / 0xc == 0)) {
      pcVar11 = (char *)0x0;
    }
    iVar6 = *(int *)(param_1 + 400);
    iVar10 = *(int *)(iVar6 + 0x94) + *(int *)(iVar6 + 0x90);
    uVar9 = iVar10 - 1;
    if (*(uint *)(iVar6 + 0x8c) <= uVar9) {
      uVar9 = uVar9 - *(uint *)(iVar6 + 0x8c);
    }
    iVar8 = (**(code **)(**(int **)(*(int *)(unaff_EBX + 4) + 0x20) + 0x94))(2);
    iVar6 = *(int *)(param_1 + 400);
    puVar1 = (undefined4 *)(param_1 + 0x1d4);
    cVar5 = (**(code **)(*piVar4 + 0x6c))
                      (*(undefined4 *)(param_1 + 0x1d4),*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),
                       *(undefined4 *)(*(int *)(iVar10 + 4) + uVar9 * 4),iVar6 + 100,
                       *(undefined4 *)(iVar6 + 0x60),iVar6 + 0x48,iVar6,uStack_4,unaff_EBX);
    if (cVar5 == '\0') {
      *(undefined4 *)(*(int *)(param_1 + 400) + 0xc) = 3;
      (**(code **)(*piVar4 + 0x5c))(puVar1);
      *puVar1 = 0xffffffff;
      return 0;
    }
    if (*pcVar11 == '\0') {
      (**(code **)(*piVar4 + 0x5c))(puVar1);
      iVar6 = *(int *)(param_1 + 400);
      *puVar1 = 0xffffffff;
      if (*(int *)(iVar6 + 0x80) == 0) {
        *(undefined4 *)(iVar6 + 0xc) = 2;
        *(undefined1 *)(param_1 + 0x1b4) = 1;
        return 1;
      }
      uVar9 = *(uint *)(iVar6 + 0x7c);
      if (*(uint *)(iVar6 + 0x78) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(iVar6 + 0x78);
      }
      puVar1 = *(undefined4 **)(*(int *)(iVar6 + 0x74) + uVar9 * 4);
      *(undefined4 *)(iVar6 + 0x50) = *puVar1;
      *(undefined4 *)(iVar6 + 0x54) = puVar1[1];
      uVar3 = puVar1[2];
      *(uint *)(iVar6 + 0x98) = *(uint *)(iVar6 + 0x98) | 2;
      *(undefined4 *)(iVar6 + 0x58) = uVar3;
      iVar6 = *(int *)(param_1 + 400);
      if (*(int *)(iVar6 + 0x80) != 0) {
        uVar9 = *(int *)(iVar6 + 0x7c) + 1;
        *(uint *)(iVar6 + 0x7c) = uVar9;
        if (*(uint *)(iVar6 + 0x78) <= uVar9) {
          *(undefined4 *)(iVar6 + 0x7c) = 0;
        }
        iVar10 = *(int *)(iVar6 + 0x80) + -1;
        *(int *)(iVar6 + 0x80) = iVar10;
        if (iVar10 == 0) {
          *(undefined4 *)(iVar6 + 0x7c) = 0;
        }
      }
      *(undefined1 *)(param_1 + 0x1b4) = 1;
    }
    return 1;
  }
  uVar9 = *(uint *)(*(int *)(param_1 + 400) + 0x94);
  uVar7 = (**(code **)(*piVar4 + 0x28))(uVar3);
  if (uVar9 < uVar7) {
    cVar5 = (**(code **)(*piVar4 + 0x58))(param_1 + 0x1d4);
    if (cVar5 != '\0') {
      *(undefined1 *)(param_1 + 0x1e4) = 0;
      uVar9 = *(uint *)(*(int *)(param_1 + 400) + 0x98);
      *(uint *)(*(int *)(param_1 + 400) + 0x98) = ~(uVar9 & 4) & uVar9;
      iVar6 = *(int *)(param_1 + 400);
      if (*(int *)(iVar6 + 0x80) == 0) {
        *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar6 + 0x5c);
        iVar6 = *(int *)(param_1 + 400);
        *(undefined4 *)(iVar6 + 100) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar6 + 0x14);
        *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(iVar6 + 0x18);
      }
      else {
        uVar9 = FUN_004f56f0();
        *(float *)(*(int *)(param_1 + 400) + 0x60) =
             (float)(((int)(uVar9 | 0x80) >> 7) + 1) * _DAT_00936568 + _DAT_008dbe18;
        for (iVar6 = *(int *)(param_1 + 0x1c0); iVar6 != *(int *)(param_1 + 0x1c4);
            iVar6 = iVar6 + 0xc) {
          if (*(float *)(*(int *)(param_1 + 400) + 0x60) < *(float *)(iVar6 + 8)) {
            *(undefined4 *)(*(int *)(param_1 + 400) + 0x60) = *(undefined4 *)(iVar6 + 8);
          }
        }
        *(float *)(*(int *)(param_1 + 400) + 0x60) =
             *(float *)(*(int *)(param_1 + 400) + 0x60) + _DAT_008c53c8;
        iVar6 = *(int *)(param_1 + 400);
        uVar9 = *(uint *)(iVar6 + 0x7c);
        if (*(uint *)(iVar6 + 0x78) <= uVar9) {
          uVar9 = uVar9 - *(uint *)(iVar6 + 0x78);
        }
        (**(code **)(*piVar4 + 0xa8))
                  (uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x74) + uVar9 * 4),iVar6 + 100);
      }
      goto LAB_007457b4;
    }
    *param_2 = 1;
  }
  return 1;
}


