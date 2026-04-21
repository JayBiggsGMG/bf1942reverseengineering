// Function: FUN_00580280
// Address: 00580280


void __thiscall FUN_00580280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_d8 [17];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  local_d8[0] = 0x3f800000;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_d8[3] = 0;
  local_d8[4] = 0;
  local_d8[5] = 0x3f800000;
  local_d8[6] = 0;
  local_d8[7] = 0;
  local_d8[8] = 0;
  local_d8[9] = 0;
  local_d8[10] = 0x3f800000;
  local_d8[0xb] = 0;
  local_d8[0xc] = 0;
  local_d8[0xd] = 0;
  local_d8[0xe] = 0;
  local_d8[0xf] = 0x3f800000;
  FUN_004f7ca0(param_3);
  puVar3 = local_d8;
  puVar4 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0040cb50(local_80,local_40);
  uVar1 = FUN_00563cb0();
  FUN_0040d2e0(local_d8,uVar1);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x3c))();
  FUN_0040d2e0(local_80,uVar1);
  local_d8[0x10] = local_d8[4];
  uStack_94 = local_d8[5];
  uStack_8c = local_d8[8];
  uStack_88 = local_d8[9];
  uStack_90 = local_d8[6];
  uStack_84 = local_d8[10];
  FUN_0057fa90(local_d8 + 0x10,param_4);
  return;
}


