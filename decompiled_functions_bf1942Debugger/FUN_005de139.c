/*
 * Program: BF1942_r.exe
 * Function: FUN_005de139
 * Entry: 005de139
 * Naming: address-based
 */


void FUN_005de139(int *param_1)

{
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  *in_ECX = &PTR_LAB_00b5d140;
  in_ECX[0x1b] = &PTR_LAB_00b5d130;
  (**(code **)(*param_1 + 0x74))();
  return;
}


