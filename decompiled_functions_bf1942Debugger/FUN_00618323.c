/*
 * Program: BF1942_r.exe
 * Function: FUN_00618323
 * Entry: 00618323
 * Naming: address-based
 */


void FUN_00618323(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[4] = *param_4;
  in_ECX[5] = param_4[1];
  in_ECX[6] = param_4[2];
  in_ECX[7] = param_4[3];
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 8) = param_5;
  return;
}


