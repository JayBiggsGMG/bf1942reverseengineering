/*
 * Program: BF1942_r.exe
 * Function: FUN_0049c6fe
 * Entry: 0049c6fe
 * Naming: address-based
 */


void FUN_0049c6fe(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x78);
  param_1[1] = *(undefined4 *)(in_ECX + 0x7c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x80);
  return;
}


