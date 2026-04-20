/*
 * Program: BF1942_r.exe
 * Function: FUN_00779a81
 * Entry: 00779a81
 * Naming: address-based
 */


void FUN_00779a81(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2ec) = 1;
  FUN_008e8c9b();
  FUN_0077911a();
  *(undefined1 *)(in_ECX + 0x2ec) = 0;
  return;
}


