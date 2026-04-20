/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae5cf
 * Entry: 005ae5cf
 * Naming: address-based
 */


void FUN_005ae5cf(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b56b40;
  in_ECX[0x1b] = &PTR_LAB_00b56b2c;
  *(undefined4 *)(DAT_00c1c248 + 0x4c) = 0;
  FUN_005ad772();
  return;
}


