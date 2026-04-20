/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4b95
 * Entry: 008f4b95
 * Naming: address-based
 */


void FUN_008f4b95(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_1);
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bb8a68;
  return;
}


