/*
 * Program: BF1942_r.exe
 * Function: FUN_0076cbf8
 * Entry: 0076cbf8
 * Naming: address-based
 */


void FUN_0076cbf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b8a5e4;
  in_ECX[1] = 1;
  in_ECX[2] = param_2;
  FUN_0063f80c(param_3);
  in_ECX[7] = param_1;
  return;
}


