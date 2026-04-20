/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a28b
 * Entry: 0090a28b
 * Naming: address-based
 */


void FUN_0090a28b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_00909622(0);
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  *in_ECX = &PTR_FUN_00bc01c4;
  return;
}


