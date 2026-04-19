// Function: FUN_0055d940
// Address: 0055d940


void __thiscall FUN_0055d940(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar8 = *(int *)(param_1 + 0x28);
  piVar2 = *(int **)(param_1 + 0x3c);
  uVar9 = iVar8 + 1U & 0xf;
  *(uint *)(param_1 + 0x28) = uVar9;
  if (piVar2 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe0);
    if ((piVar5 != (int *)0x0) && (piVar5[0x14] != 0)) {
      iVar6 = (**(code **)(*piVar5 + 0x70))();
      goto LAB_0055d984;
    }
  }
  iVar6 = (**(code **)(*piVar2 + 0x3c))();
LAB_0055d984:
  uVar7 = *(undefined4 *)(iVar6 + 0x38);
  uVar3 = *(undefined4 *)(iVar6 + 0x30);
  iVar10 = uVar9 * 0x30;
  puVar1 = (undefined4 *)(iVar10 + 4 + *(int *)(param_1 + 0x4c));
  puVar1[1] = *(undefined4 *)(iVar6 + 0x34);
  *puVar1 = uVar3;
  puVar1[2] = uVar7;
  iVar6 = *(int *)(param_1 + 0x4c);
  iVar8 = iVar8 * 0x30;
  if (((*(float *)(iVar6 + 4 + iVar10) != *(float *)(iVar8 + 4 + iVar6)) ||
      (*(float *)(iVar6 + 8 + iVar10) != *(float *)(iVar8 + 8 + iVar6))) ||
     (*(float *)(iVar6 + 0xc + iVar10) != *(float *)(iVar8 + 0xc + iVar6))) {
    *param_2 = *param_2 | 1;
  }
  uVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x11c) + 0x18))();
  *(undefined4 *)(iVar10 + 0x20 + *(int *)(param_1 + 0x4c)) = uVar7;
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x20 + iVar10) !=
      *(int *)(iVar8 + 0x20 + *(int *)(param_1 + 0x4c))) {
    *param_2 = *param_2 | 2;
  }
  uVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x11c) + 0x20))();
  *(undefined4 *)(iVar10 + 0x24 + *(int *)(param_1 + 0x4c)) = uVar7;
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x24 + iVar10) !=
      *(int *)(iVar8 + 0x24 + *(int *)(param_1 + 0x4c))) {
    *param_2 = *param_2 | 4;
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xdc))();
  *(undefined1 *)(iVar10 + 0x28 + *(int *)(param_1 + 0x4c)) = uVar4;
  if (*(char *)(*(int *)(param_1 + 0x4c) + 0x28 + iVar10) !=
      *(char *)(iVar8 + 0x28 + *(int *)(param_1 + 0x4c))) {
    *param_2 = *param_2 | 8;
  }
  uVar7 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xe4))();
  *(undefined4 *)(iVar10 + 0x2c + *(int *)(param_1 + 0x4c)) = uVar7;
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x2c + iVar10) !=
      *(int *)(iVar8 + 0x2c + *(int *)(param_1 + 0x4c))) {
    *param_2 = *param_2 | 0x10;
  }
  return;
}


