/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3d96
 * Entry: 008b3d96
 * Naming: address-based
 */


void FUN_008b3d96(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb1518;
  thunk_FUN_00494f3a(in_ECX[2]);
  *in_ECX = &PTR_LAB_00ba87f4;
  return;
}


