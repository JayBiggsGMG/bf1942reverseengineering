/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2673
 * Entry: 008d2673
 * Naming: address-based
 */


void FUN_008d2673(void)

{
  undefined4 *in_ECX;
  
  FUN_008e274b();
  *in_ECX = &PTR_FUN_00bb4414;
  FUN_008e274b();
  in_ECX[0x16] = &PTR_FUN_00bb43b0;
  FUN_008d263d();
  FUN_0089f0d0();
  in_ECX[0xa8] = &PTR_LAB_00baf1b0;
  return;
}


