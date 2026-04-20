/*
 * Program: BF1942_r.exe
 * Function: FUN_00818993
 * Entry: 00818993
 * Naming: address-based
 */


void FUN_00818993(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  *in_ECX = &PTR_LAB_00ba5658;
  in_ECX[0x1b] = &PTR_LAB_00ba5648;
  in_ECX[0x47] = 1;
  return;
}


