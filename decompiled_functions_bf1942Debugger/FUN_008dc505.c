/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc505
 * Entry: 008dc505
 * Naming: address-based
 */


void FUN_008dc505(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_3;
  uVar1 = param_2[2];
  uVar2 = *param_2;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(uint *)(in_ECX + 0x20) = uVar1 & 0xffffffc0;
  *(uint *)(in_ECX + 0x18) = uVar2 & 0xffffffc0;
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  return;
}


