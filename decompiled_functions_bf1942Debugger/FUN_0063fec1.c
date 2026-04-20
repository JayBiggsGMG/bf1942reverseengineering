/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fec1
 * Entry: 0063fec1
 * Naming: address-based
 */


void FUN_0063fec1(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  *(undefined1 *)(in_ECX + 3) = *(undefined1 *)(param_1 + 3);
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
  FUN_0063f843(param_1 + 0xb);
  FUN_0063fc7d(param_1 + 0xf);
  return;
}


