/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7c86
 * Entry: 004d7c86
 * Naming: address-based
 */


void FUN_004d7c86(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_004d7977(param_4);
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 7) = param_5;
  return;
}


