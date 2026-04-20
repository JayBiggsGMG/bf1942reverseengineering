/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4e51
 * Entry: 008f4e51
 * Naming: address-based
 */


void FUN_008f4e51(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_1);
  in_ECX[4] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00bb8b98;
  return;
}


