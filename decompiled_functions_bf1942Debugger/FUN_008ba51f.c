/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba51f
 * Entry: 008ba51f
 * Naming: address-based
 */


void FUN_008ba51f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  FUN_008b7fe5();
  in_ECX[10] = 0;
  in_ECX[8] = param_2;
  in_ECX[9] = param_3;
  *(undefined1 *)(in_ECX + 0xb) = param_5;
  *in_ECX = &PTR_FUN_00bb2258;
  in_ECX[4] = param_4;
  in_ECX[6] = param_1;
  FUN_008ad0bb(in_ECX);
  if (in_ECX[8] != 0) {
    FUN_00833b2e(in_ECX);
  }
  if (in_ECX[9] != 0) {
    FUN_00833b2e(in_ECX);
  }
  return;
}


