/*
 * Program: BF1942_r.exe
 * Function: FUN_00706abb
 * Entry: 00706abb
 * Naming: address-based
 */


void FUN_00706abb(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x164) = *param_1;
  *(undefined4 *)(in_ECX + 0x168) = param_1[1];
  *(undefined4 *)(in_ECX + 0x16c) = param_1[2];
  return;
}


