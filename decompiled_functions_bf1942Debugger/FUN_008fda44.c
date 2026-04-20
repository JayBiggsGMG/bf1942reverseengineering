/*
 * Program: BF1942_r.exe
 * Function: FUN_008fda44
 * Entry: 008fda44
 * Naming: address-based
 */


void FUN_008fda44(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  *in_ECX = &PTR_FUN_00bbc4e8;
  uVar1 = FUN_00900657();
  in_ECX[2] = uVar1;
  return;
}


