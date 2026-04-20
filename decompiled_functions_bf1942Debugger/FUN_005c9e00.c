/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9e00
 * Entry: 005c9e00
 * Naming: address-based
 */


void FUN_005c9e00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x588) = param_1;
  *(undefined4 *)(in_ECX + 0x580) = param_2;
  *(undefined4 *)(in_ECX + 0x584) = param_3;
  return;
}


