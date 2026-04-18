// Function: FUN_00747260
// Address: 00747260


void __thiscall
FUN_00747260(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_1c;
  
  FUN_007f9b20();
  FUN_007f9b20();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  local_1c = 0;
  while( true ) {
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc) <= local_1c)) break;
    uVar2 = FUN_00804af0();
    uVar3 = FUN_00804af0();
    uVar4 = FUN_00804af0();
    if (*(uint *)(param_1 + 0x8c) <= *(int *)(param_1 + 0x94) + 1U) {
      FUN_007464d0(1);
    }
    uVar6 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
    if (*(uint *)(param_1 + 0x8c) <= uVar6) {
      uVar6 = uVar6 - *(uint *)(param_1 + 0x8c);
    }
    if (*(int *)(*(int *)(param_1 + 0x88) + uVar6 * 4) == 0) {
      uVar5 = FUN_0045baf0(0xc);
      *(undefined4 *)(*(int *)(param_1 + 0x88) + uVar6 * 4) = uVar5;
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x88) + uVar6 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
    }
    local_1c = local_1c + 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  }
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = *param_4;
  *(undefined4 *)(param_1 + 0x20) = param_4[1];
  *(undefined4 *)(param_1 + 0x24) = param_4[2];
  *(undefined4 *)(param_1 + 0x28) = *param_5;
  *(undefined4 *)(param_1 + 0x2c) = param_5[1];
  *(undefined4 *)(param_1 + 0x30) = param_5[2];
  uVar2 = FUN_00804af0();
  uVar3 = FUN_00804af0();
  uVar4 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  uVar2 = *param_3;
  *(undefined4 *)(param_1 + 0x44) = param_3[2];
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x5c) = param_6;
  return;
}


