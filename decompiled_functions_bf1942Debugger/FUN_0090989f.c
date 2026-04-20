/*
 * Program: BF1942_r.exe
 * Function: FUN_0090989f
 * Entry: 0090989f
 * Naming: address-based
 */


void FUN_0090989f(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bbcbe0;
  uVar1 = FUN_0090056b();
  in_ECX[3] = uVar1;
  return;
}


