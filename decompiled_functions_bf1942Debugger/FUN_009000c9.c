/*
 * Program: BF1942_r.exe
 * Function: FUN_009000c9
 * Entry: 009000c9
 * Naming: address-based
 */


void FUN_009000c9(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bbd208;
  FUN_00900050(param_1);
  return;
}


