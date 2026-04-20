/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1f42
 * Entry: 005e1f42
 * Naming: address-based
 */


void FUN_005e1f42(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5d7cc;
  FUN_005de139(param_1);
  in_ECX[1] = &PTR_LAB_00b5d888;
  *in_ECX = &PTR_LAB_00b5d868;
  in_ECX[0x1c] = &PTR_LAB_00b5d858;
  in_ECX[0x48] = 1;
  FUN_005e1aff(0);
  in_ECX[0x4d] = 0;
  FUN_005e1e56(2);
  return;
}


