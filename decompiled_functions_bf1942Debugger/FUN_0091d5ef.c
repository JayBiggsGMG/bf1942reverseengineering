/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d5ef
 * Entry: 0091d5ef
 * Naming: address-based
 */


void FUN_0091d5ef(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  return;
}


