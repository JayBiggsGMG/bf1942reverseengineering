/*
 * Program: BF1942_r.exe
 * Function: FUN_00915cb4
 * Entry: 00915cb4
 * Naming: address-based
 */


void FUN_00915cb4(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x34) = *param_1;
  *(undefined4 *)(in_ECX + 0x38) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[2];
  return;
}


