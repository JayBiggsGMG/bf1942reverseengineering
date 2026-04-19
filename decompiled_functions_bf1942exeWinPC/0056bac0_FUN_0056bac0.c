// Function: FUN_0056bac0
// Address: 0056bac0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0056bac0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_220 [4];
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_1e0 [119];
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    _DAT_009a1ce4 = 0;
    _DAT_009a1ce8 = 0;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(undefined4 *)(param_1 + 0x24) = param_4;
    *(undefined4 *)(param_1 + 0x20) = param_3;
    *(int **)(param_1 + 0x28) = param_5;
    puVar3 = param_2 + 0x33;
    puVar4 = local_220;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_20c = 0x3f800000;
    local_210 = 0;
    local_208 = 0;
    FUN_0056ad30();
    puVar3 = local_1e0;
    for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0061a740(local_220);
    *(undefined4 **)(param_1 + 0x2c) = local_1e0;
    if ((param_5 == (int *)0x0) || (uVar1 = (**(code **)(*param_5 + 4))(), (uVar1 & 2) != 0)) {
      FUN_0056b8c0(*(undefined4 *)(param_1 + 0x6c));
    }
    else {
      FUN_0056b590(*(undefined4 *)(param_1 + 0x6c));
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 8) - iVar2 >> 2;
    }
    _DAT_009a1ce4 = _DAT_009a1ce4 + iVar2;
    iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 8) - iVar2 >> 2;
    }
    _DAT_009a1ce8 = _DAT_009a1ce8 + iVar2;
    return;
  }
  return;
}


