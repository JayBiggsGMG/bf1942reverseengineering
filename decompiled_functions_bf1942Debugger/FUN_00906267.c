/*
 * Program: BF1942_r.exe
 * Function: FUN_00906267
 * Entry: 00906267
 * Naming: address-based
 */


void FUN_00906267(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbf268;
  in_ECX[1] = param_2;
  uVar1 = FUN_0090056b();
  in_ECX[2] = uVar1;
  return;
}


