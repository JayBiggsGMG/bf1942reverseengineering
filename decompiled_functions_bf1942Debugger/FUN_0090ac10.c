/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ac10
 * Entry: 0090ac10
 * Naming: address-based
 */


void FUN_0090ac10(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00bc0358;
  in_ECX[0x202] = param_1;
  FUN_0090c2cd(0x80000);
  in_ECX[2] = 0;
  in_ECX[1] = in_ECX + 0x203;
  return;
}


