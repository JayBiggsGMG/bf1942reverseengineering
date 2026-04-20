/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fc07
 * Entry: 0063fc07
 * Naming: address-based
 */


void FUN_0063fc07(int param_1)

{
  int in_ECX;
  
  FUN_0063e6a1(param_1);
  FUN_0063e6ef(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)(in_ECX + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)(in_ECX + 0x28) = *(undefined1 *)(param_1 + 0x28);
  *(undefined1 *)(in_ECX + 0x29) = *(undefined1 *)(param_1 + 0x29);
  *(undefined1 *)(in_ECX + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
  FUN_0063f80c(param_1 + 0x2c);
  FUN_0063fb25(param_1 + 0x3c);
  return;
}


