// Function: FUN_00560b50
// Address: 00560b50


void __thiscall FUN_00560b50(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  
  piVar3 = *(int **)(param_1 + 0x3c);
  iVar9 = *(int *)(param_1 + 0x28);
  uVar7 = iVar9 + 1U & 0xf;
  *(uint *)(param_1 + 0x28) = uVar7;
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar3 + 8))(DAT_008dcbe0);
    if ((piVar5 != (int *)0x0) && (piVar5[0x14] != 0)) {
      iVar6 = (**(code **)(*piVar5 + 0x70))();
      goto LAB_00560b94;
    }
  }
  iVar6 = (**(code **)(*piVar3 + 0x3c))();
LAB_00560b94:
  uVar2 = *(undefined4 *)(iVar6 + 0x38);
  uVar4 = *(undefined4 *)(iVar6 + 0x30);
  iVar8 = uVar7 * 0x14;
  puVar1 = (undefined4 *)(iVar8 + 8 + *(int *)(param_1 + 0x4c));
  puVar1[1] = *(undefined4 *)(iVar6 + 0x34);
  *puVar1 = uVar4;
  puVar1[2] = uVar2;
  iVar6 = *(int *)(param_1 + 0x4c);
  iVar9 = iVar9 * 0x14;
  if (((*(float *)(iVar6 + 8 + iVar8) != *(float *)(iVar9 + 8 + iVar6)) ||
      (*(float *)(iVar6 + 0xc + iVar8) != *(float *)(iVar9 + 0xc + iVar6))) ||
     (*(float *)(iVar6 + 0x10 + iVar8) != *(float *)(iVar9 + 0x10 + iVar6))) {
    *param_2 = *param_2 | 1;
  }
  fVar10 = (float10)(**(code **)(*piVar3 + 0xf0))();
  *(float *)(iVar8 + 4 + *(int *)(param_1 + 0x4c)) = (float)fVar10;
  if (*(float *)(*(int *)(param_1 + 0x4c) + 4 + iVar8) !=
      *(float *)(iVar9 + 4 + *(int *)(param_1 + 0x4c))) {
    *param_2 = *param_2 | 2;
  }
  return;
}


