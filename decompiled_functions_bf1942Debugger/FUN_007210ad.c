/*
 * Program: BF1942_r.exe
 * Function: FUN_007210ad
 * Entry: 007210ad
 * Naming: address-based
 */


undefined4 * FUN_007210ad(void)

{
  undefined4 *extraout_ECX;
  
  FUN_00721070();
  *extraout_ECX = &PTR_FUN_00b84640;
  return extraout_ECX;
}


