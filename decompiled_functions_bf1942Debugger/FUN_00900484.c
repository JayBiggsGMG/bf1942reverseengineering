/*
 * Program: BF1942_r.exe
 * Function: FUN_00900484
 * Entry: 00900484
 * Naming: address-based
 */


void FUN_00900484(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbd308;
  in_ECX[1] = 0x41a00000;
  in_ECX[2] = 0x41a00000;
  in_ECX[3] = 0;
  return;
}


