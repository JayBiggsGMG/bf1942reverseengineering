/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b73e
 * Entry: 0068b73e
 * Naming: address-based
 */


void FUN_0068b73e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_006432a7(param_2);
  *(undefined1 *)(in_ECX + 9) = 0;
  *in_ECX = &PTR_FUN_00b78e60;
  in_ECX[10] = param_1;
  thunk_FUN_0047fdc3();
  return;
}


