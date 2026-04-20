/*
 * Program: BF1942_r.exe
 * Function: FUN_008fed63
 * Entry: 008fed63
 * Naming: address-based
 */


void FUN_008fed63(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbcaa0;
  uVar1 = FUN_0090056b();
  in_ECX[1] = uVar1;
  return;
}


