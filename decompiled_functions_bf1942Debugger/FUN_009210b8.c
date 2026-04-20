/*
 * Program: BF1942_r.exe
 * Function: FUN_009210b8
 * Entry: 009210b8
 * Naming: address-based
 */


void FUN_009210b8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc1b94;
  thunk_FUN_0047b1a5(0);
  FUN_0091fdb9(0);
  in_ECX[0xb] = param_1;
  FUN_005166f4(param_2,0);
  FUN_00920ffb(param_2,0);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[10] = 0;
  return;
}


