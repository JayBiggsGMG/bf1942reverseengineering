/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7308
 * Entry: 008a7308
 * Naming: address-based
 */


void FUN_008a7308(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baf930;
  in_ECX[1] = &PTR_LAB_00baf858;
  FUN_008a726f();
  FUN_008a60dd();
  thunk_FUN_00480254();
  FUN_008a607c();
  FUN_008a601b();
  FUN_008a5fba();
  FUN_0082a470();
  FUN_0082a3b7();
  return;
}


