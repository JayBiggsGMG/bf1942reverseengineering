/*
 * Program: BF1942_r.exe
 * Function: FUN_005f3f23
 * Entry: 005f3f23
 * Naming: address-based
 */


void FUN_005f3f23(void)

{
  undefined4 *in_ECX;
  
  FUN_005f3b48();
  *in_ECX = &PTR_LAB_00b5fb18;
  in_ECX[9] = 1;
  thunk_FUN_0047b1a5(0);
  return;
}


