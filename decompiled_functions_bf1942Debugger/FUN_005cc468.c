/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc468
 * Entry: 005cc468
 * Naming: address-based
 */


void FUN_005cc468(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x220) = *param_1;
  *(undefined4 *)(in_ECX + 0x224) = param_1[1];
  *(undefined4 *)(in_ECX + 0x228) = param_1[2];
  return;
}


