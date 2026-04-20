/*
 * Program: BF1942_r.exe
 * Function: FUN_00739e19
 * Entry: 00739e19
 * Naming: address-based
 */


void FUN_00739e19(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b867c8;
  in_ECX[1] = 1;
  in_ECX[0x83] = 0;
  *(undefined1 *)(in_ECX + 0x85) = 0;
  return;
}


