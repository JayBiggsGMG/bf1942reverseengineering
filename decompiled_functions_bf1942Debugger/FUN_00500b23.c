/*
 * Program: BF1942_r.exe
 * Function: FUN_00500b23
 * Entry: 00500b23
 * Naming: address-based
 */


void FUN_00500b23(int *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  int local_a0 [4];
  undefined4 local_90 [12];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_50 [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_10 [12];
  
  if (in_ECX[0x14] == 0) {
    piVar4 = in_ECX + 0x29;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
    puVar3 = local_90;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar5 = local_10;
    (**(code **)(*(int *)in_ECX[0x14] + 0x34))(puVar5,param_1);
    puVar1 = (undefined4 *)thunk_FUN_0046e4f4(puVar5,param_1);
    local_60 = *puVar1;
    uStack_5c = puVar1[1];
    uStack_58 = puVar1[2];
    puVar1 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x14] + 0x3c))();
    puVar3 = local_50;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    thunk_FUN_0042aa27();
    FUN_0050096d(local_90);
    piVar4 = (int *)(in_ECX[0x3d] + 0x30);
    param_1 = local_a0;
  }
  *piVar4 = *param_1;
  piVar4[1] = param_1[1];
  piVar4[2] = param_1[2];
  (**(code **)(*in_ECX + 0x28))(&LAB_00500020,0);
  if (in_ECX[0x14] != 0) {
    (**(code **)(*in_ECX + 0xb4))();
  }
  return;
}


