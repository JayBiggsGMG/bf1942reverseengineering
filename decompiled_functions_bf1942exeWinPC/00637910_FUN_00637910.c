// Function: FUN_00637910
// Address: 00637910


uint __thiscall FUN_00637910(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x2c) <= param_3) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(undefined4 *)(param_1 + 0x38),iVar1);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_2,param_3);
    return uVar2;
  }
  if ((*(uint *)(param_1 + 0x2c) < iVar1 + param_3) && (iVar1 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(undefined4 *)(param_1 + 0x38),iVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x30));
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_3;
  return param_3;
}


