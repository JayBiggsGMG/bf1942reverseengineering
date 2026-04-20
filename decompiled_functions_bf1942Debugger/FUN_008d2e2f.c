/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2e2f
 * Entry: 008d2e2f
 * Naming: address-based
 */


void FUN_008d2e2f(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x78);
  param_1[1] = *(undefined4 *)(in_ECX + 0x7c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x80);
  *param_2 = *(undefined4 *)(in_ECX + 0x84);
  param_2[1] = *(undefined4 *)(in_ECX + 0x88);
  param_2[2] = *(undefined4 *)(in_ECX + 0x8c);
  return;
}


