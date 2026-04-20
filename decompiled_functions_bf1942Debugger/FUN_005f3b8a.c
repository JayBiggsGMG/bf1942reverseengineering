/*
 * Program: BF1942_r.exe
 * Function: FUN_005f3b8a
 * Entry: 005f3b8a
 * Naming: address-based
 */


void FUN_005f3b8a(void)

{
  undefined4 *in_ECX;
  
  FUN_005f3b48();
  *in_ECX = &PTR_LAB_00b5fa1c;
  in_ECX[9] = 1;
  thunk_FUN_0047b1a5(0);
  return;
}


