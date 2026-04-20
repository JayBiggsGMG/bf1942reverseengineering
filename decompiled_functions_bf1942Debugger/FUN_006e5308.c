/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5308
 * Entry: 006e5308
 * Naming: address-based
 */


void FUN_006e5308(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_006e4c0b(param_4);
  *(undefined1 *)((int)in_ECX + 0x71) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = param_5;
  return;
}


