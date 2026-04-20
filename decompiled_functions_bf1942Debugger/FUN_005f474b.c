/*
 * Program: BF1942_r.exe
 * Function: FUN_005f474b
 * Entry: 005f474b
 * Naming: address-based
 */


void FUN_005f474b(void)

{
  undefined4 *in_ECX;
  
  FUN_005f3b48();
  *in_ECX = &PTR_LAB_00b57dd8;
  in_ECX[9] = 1;
  thunk_FUN_0047b1a5(0);
  return;
}


