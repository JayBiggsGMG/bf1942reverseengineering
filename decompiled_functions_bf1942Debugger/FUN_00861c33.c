/*
 * Program: BF1942_r.exe
 * Function: FUN_00861c33
 * Entry: 00861c33
 * Naming: address-based
 */


void FUN_00861c33(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bab2a8;
  thunk_FUN_00494f9e(in_ECX[7]);
  if (in_ECX[8] != 0) {
    FUN_00861be7(3);
  }
  FUN_008bbf3d();
  return;
}


