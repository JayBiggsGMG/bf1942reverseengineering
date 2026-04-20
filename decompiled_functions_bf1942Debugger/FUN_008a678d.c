/*
 * Program: BF1942_r.exe
 * Function: FUN_008a678d
 * Entry: 008a678d
 * Naming: address-based
 */


void FUN_008a678d(void)

{
  int in_ECX;
  
  FUN_008cba5b();
  FUN_007efff5();
  *(undefined ***)(in_ECX + 0xcc) = &PTR_LAB_00baf114;
  FUN_008a65e3();
  return;
}


