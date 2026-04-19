// Function: FUN_00693b30
// Address: 00693b30


void __thiscall
FUN_00693b30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_6;
  *(undefined4 *)(param_1 + 0x28) = 0;
  uVar1 = FUN_00670b20(param_4);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x50) = 1;
  uVar1 = FUN_00670880(param_5);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = FUN_00623e40();
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  FUN_00670c20(*(undefined4 *)(param_1 + 0x2c));
  uVar2 = FUN_00623e40();
  *(uint *)(param_1 + 0x40) = uVar2;
  *(uint *)(param_1 + 0x48) = (uVar2 >> 3) * *(int *)(param_1 + 0x3c) * *(int *)(param_1 + 0x38);
  return;
}


