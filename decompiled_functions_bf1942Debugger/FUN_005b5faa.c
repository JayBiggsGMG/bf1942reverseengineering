/*
 * Program: BF1942_r.exe
 * Function: FUN_005b5faa
 * Entry: 005b5faa
 * Naming: address-based
 */


void FUN_005b5faa(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = *param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_1[1];
  *(undefined4 *)(in_ECX + 0x48) = param_1[2];
  return;
}


