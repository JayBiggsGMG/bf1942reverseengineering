/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8bef
 * Entry: 005b8bef
 * Naming: address-based
 */


void FUN_005b8bef(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b57fd8;
  in_ECX[0x1b] = &PTR_LAB_00b57fc8;
  FUN_005ad772();
  return;
}


