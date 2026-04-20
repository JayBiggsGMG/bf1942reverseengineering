/*
 * Program: BF1942_r.exe
 * Function: FUN_00659702
 * Entry: 00659702
 * Naming: address-based
 */


void FUN_00659702(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x110) = *param_1;
  *(undefined4 *)(in_ECX + 0x114) = param_1[1];
  *(undefined4 *)(in_ECX + 0x118) = param_1[2];
  return;
}


