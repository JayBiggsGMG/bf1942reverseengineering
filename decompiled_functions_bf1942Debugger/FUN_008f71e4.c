/*
 * Program: BF1942_r.exe
 * Function: FUN_008f71e4
 * Entry: 008f71e4
 * Naming: address-based
 */


void FUN_008f71e4(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  *(undefined1 *)(in_ECX + 3) = 0;
  *in_ECX = &PTR_FUN_00bb97a8;
  in_ECX[2] = param_1;
  if (param_1 == 0) {
    in_ECX[2] = in_ECX + 3;
  }
  return;
}


