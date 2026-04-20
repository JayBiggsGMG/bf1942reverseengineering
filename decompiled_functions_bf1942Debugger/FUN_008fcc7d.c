/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcc7d
 * Entry: 008fcc7d
 * Naming: address-based
 */


undefined4 * FUN_008fcc7d(void)

{
  undefined4 *extraout_ECX;
  
  FUN_008fcbfb();
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR_FUN_00bbbfa0;
  return extraout_ECX;
}


