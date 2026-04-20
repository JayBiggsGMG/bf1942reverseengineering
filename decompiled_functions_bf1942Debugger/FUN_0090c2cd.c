/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c2cd
 * Entry: 0090c2cd
 * Naming: address-based
 */


void FUN_0090c2cd(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bc0708;
  in_ECX[2] = param_1;
  uVar1 = thunk_FUN_00494e6c(param_1);
  in_ECX[1] = uVar1;
  return;
}


