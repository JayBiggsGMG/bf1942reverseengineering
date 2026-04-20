/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4323
 * Entry: 005f4323
 * Naming: address-based
 */


void FUN_005f4323(void)

{
  undefined4 *in_ECX;
  
  FUN_005f3b48();
  *in_ECX = &PTR_LAB_00b5fc0c;
  in_ECX[9] = 1;
  thunk_FUN_0047b1a5(0);
  return;
}


