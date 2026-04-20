/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a09c
 * Entry: 0090a09c
 * Naming: address-based
 */


void FUN_0090a09c(int param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0090926d(0);
  *in_ECX = &PTR_FUN_00bc0078;
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = param_2;
  if (param_1 != 0) {
    *(undefined4 **)(param_1 + 4) = in_ECX;
  }
  return;
}


