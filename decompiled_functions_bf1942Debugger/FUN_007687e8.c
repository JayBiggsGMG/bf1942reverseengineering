/*
 * Program: BF1942_r.exe
 * Function: FUN_007687e8
 * Entry: 007687e8
 * Naming: address-based
 */


void FUN_007687e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x38) = param_1;
  *(undefined4 *)(in_ECX + 0x3c) = param_2;
  *(undefined4 *)(in_ECX + 0x34) = param_5;
  *(undefined4 *)(in_ECX + 0x24) = param_3;
  uVar1 = FUN_0073b9cb(param_3);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = uVar1;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  uVar1 = FUN_0073b74e(param_4);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  uVar1 = FUN_006ca241();
  *(undefined4 *)(in_ECX + 0x44) = uVar1;
  FUN_0073ba85(*(undefined4 *)(in_ECX + 0x2c));
  uVar2 = FUN_006ca241();
  *(uint *)(in_ECX + 0x40) = uVar2;
  *(uint *)(in_ECX + 0x48) = (uVar2 >> 3) * *(int *)(in_ECX + 0x3c) * *(int *)(in_ECX + 0x38);
  return;
}


