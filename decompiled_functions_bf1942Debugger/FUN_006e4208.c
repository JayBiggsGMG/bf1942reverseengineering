/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4208
 * Entry: 006e4208
 * Naming: address-based
 */


void FUN_006e4208(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7ebd8;
  in_ECX[1] = &PTR_LAB_00b7ebc8;
  FUN_006e4189();
  FUN_006e30e3();
  thunk_FUN_0042d3e9();
  FUN_006e41d3();
  return;
}


