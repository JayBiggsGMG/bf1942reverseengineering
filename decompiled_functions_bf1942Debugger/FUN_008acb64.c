/*
 * Program: BF1942_r.exe
 * Function: FUN_008acb64
 * Entry: 008acb64
 * Naming: address-based
 */


void FUN_008acb64(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00bb0470;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[1] = param_1;
  in_ECX[3] = 0;
  return;
}


