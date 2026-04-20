/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9036
 * Entry: 008f9036
 * Naming: address-based
 */


void FUN_008f9036(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6)

{
  int in_ECX;
  
  *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(param_5 + 0x2c) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(param_5 + 0x30) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(param_5 + 0x34) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_5 + 0x44) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(param_5 + 0x4c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(param_5 + 0x50) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(param_5 + 0x60) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(param_5 + 100) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(param_5 + 0x68) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(param_5 + 0x6c) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(param_5 + 0x7c) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(param_5 + 0x80) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(param_5 + 0x84) = *(undefined4 *)(in_ECX + 0x3c);
  *(undefined4 *)(param_5 + 0x88) = *(undefined4 *)(in_ECX + 0x40);
  FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


