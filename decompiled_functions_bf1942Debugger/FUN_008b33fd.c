/*
 * Program: BF1942_r.exe
 * Function: FUN_008b33fd
 * Entry: 008b33fd
 * Naming: address-based
 */


void FUN_008b33fd(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb12a8;
  if (in_ECX[7] != 0) {
    thunk_FUN_00494f9e(in_ECX[7]);
  }
  if (in_ECX[9] != 0) {
    thunk_FUN_00494f9e(in_ECX[9]);
  }
  if (in_ECX[10] != 0) {
    thunk_FUN_00494f9e(in_ECX[10]);
  }
  FUN_00838a06();
  *in_ECX = &PTR_LAB_00bb1240;
  return;
}


