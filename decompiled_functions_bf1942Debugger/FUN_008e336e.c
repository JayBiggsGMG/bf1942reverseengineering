/*
 * Program: BF1942_r.exe
 * Function: FUN_008e336e
 * Entry: 008e336e
 * Naming: address-based
 */


void FUN_008e336e(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb4414;
  in_ECX[0xa8] = &PTR_LAB_00baf114;
  FUN_008e3355();
  FUN_008e2827();
  FUN_008e277c();
  return;
}


