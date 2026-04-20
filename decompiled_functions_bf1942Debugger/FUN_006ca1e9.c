/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca1e9
 * Entry: 006ca1e9
 * Naming: address-based
 */


void FUN_006ca1e9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7d5d8;
  in_ECX[1] = 1;
  FUN_006c83d1(0);
  FUN_006c9ca5();
  FUN_006c842e(0);
  FUN_006ca1d5();
  *(undefined1 *)(in_ECX + 0x10) = 0;
  return;
}


