/*
 * Program: BF1942_r.exe
 * Function: FUN_005e773b
 * Entry: 005e773b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e773b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_224 [117];
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x6c) != 0) {
    local_10 = 0;
    _DAT_00c4cc04 = 0;
    _DAT_00c4cc08 = 0;
    local_c = 0x3f800000;
    *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
    local_8 = 0;
    *(undefined4 *)(in_ECX + 0x20) = param_2;
    *(undefined4 *)(in_ECX + 0x24) = param_3;
    *(int **)(in_ECX + 0x28) = param_4;
    puVar3 = param_1 + 0x33;
    puVar4 = local_50;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_40 = local_10;
    uStack_3c = local_c;
    uStack_38 = local_8;
    FUN_005e67b4();
    puVar3 = local_224;
    for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_006ba2e5(local_50);
    *(undefined4 **)(in_ECX + 0x2c) = local_224;
    if ((param_4 == (int *)0x0) || (uVar1 = (**(code **)(*param_4 + 4))(), (uVar1 & 2) != 0)) {
      FUN_005e759d(*(undefined4 *)(in_ECX + 0x6c));
    }
    else {
      FUN_005e72e9(*(undefined4 *)(in_ECX + 0x6c));
    }
    iVar2 = FUN_00574caa();
    _DAT_00c4cc04 = _DAT_00c4cc04 + iVar2;
    iVar2 = FUN_00574caa();
    _DAT_00c4cc08 = _DAT_00c4cc08 + iVar2;
    return;
  }
  return;
}


