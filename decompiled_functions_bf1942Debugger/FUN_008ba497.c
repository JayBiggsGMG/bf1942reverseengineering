/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba497
 * Entry: 008ba497
 * Naming: address-based
 */


void FUN_008ba497(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  
  FUN_008e1f0d(param_6,param_7);
  in_ECX[0xc] = 0xffffffff;
  in_ECX[8] = param_1;
  in_ECX[9] = param_4;
  in_ECX[10] = param_5;
  *(undefined1 *)(in_ECX + 0xb) = param_2;
  *in_ECX = &PTR_FUN_00bb221c;
  *(undefined1 *)((int)in_ECX + 0x2d) = param_3;
  FUN_00833b2e(in_ECX);
  return;
}


