/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd885
 * Entry: 008fd885
 * Naming: address-based
 */


void FUN_008fd885(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  *in_ECX = &PTR_FUN_00bbc3f0;
  uVar1 = FUN_0090056b();
  in_ECX[2] = uVar1;
  return;
}


