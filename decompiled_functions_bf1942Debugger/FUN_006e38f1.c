/*
 * Program: BF1942_r.exe
 * Function: FUN_006e38f1
 * Entry: 006e38f1
 * Naming: address-based
 */


void FUN_006e38f1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_006e3687(param_4);
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)(in_ECX + 0xe) = param_5;
  return;
}


