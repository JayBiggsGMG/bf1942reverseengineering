/*
 * Program: BF1942_r.exe
 * Function: FUN_007f64f0
 * Entry: 007f64f0
 * Naming: address-based
 */


void FUN_007f64f0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba2e38;
  if (DAT_00d34980 == in_ECX) {
    DAT_00d34980 = (undefined4 *)0x0;
  }
  FUN_0061a523();
  FUN_007f6319();
  return;
}


