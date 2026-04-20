/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdb4c
 * Entry: 005cdb4c
 * Naming: address-based
 */


void FUN_005cdb4c(void)

{
  undefined4 *in_ECX;
  
  FUN_005fde4c();
  *in_ECX = &PTR_LAB_00b5be48;
  in_ECX[1] = &PTR_LAB_00b5be38;
  thunk_FUN_0042a2c5(0);
  return;
}


