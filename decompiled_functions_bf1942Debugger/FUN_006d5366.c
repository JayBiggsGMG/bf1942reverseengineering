/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5366
 * Entry: 006d5366
 * Naming: address-based
 */


void FUN_006d5366(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b6f628;
  in_ECX[1] = &PTR_LAB_00b6f600;
  in_ECX[2] = &PTR_LAB_00b6f5e4;
  thunk_FUN_0069f523();
  FUN_006668e7();
  FUN_006668c8();
  return;
}


