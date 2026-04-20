/*
 * Program: BF1942_r.exe
 * Function: FUN_005c28d4
 * Entry: 005c28d4
 * Naming: address-based
 */


void FUN_005c28d4(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = *param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x10) = param_1[2];
  *(undefined4 *)(in_ECX + 0x14) = *param_2;
  *(undefined4 *)(in_ECX + 0x18) = param_2[1];
  *(undefined4 *)(in_ECX + 0x1c) = param_2[2];
  return;
}


