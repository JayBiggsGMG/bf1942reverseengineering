/*
 * Program: BF1942_r.exe
 * Function: FUN_00920785
 * Entry: 00920785
 * Naming: address-based
 */


void FUN_00920785(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x44) + param_1 * 4) = param_2;
  return;
}


