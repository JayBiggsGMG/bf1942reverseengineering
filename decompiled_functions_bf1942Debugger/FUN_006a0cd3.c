/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0cd3
 * Entry: 006a0cd3
 * Naming: address-based
 */


void FUN_006a0cd3(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_2;
  in_ECX[1] = param_2[1];
  in_ECX[2] = *param_3;
  in_ECX[3] = param_3[1];
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  in_ECX[7] = param_1;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  *(undefined1 *)((int)in_ECX + 0x21) = 1;
  *(undefined1 *)((int)in_ECX + 0x22) = 1;
  *(undefined1 *)((int)in_ECX + 0x23) = 1;
  *(undefined1 *)(in_ECX + 9) = 1;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  FUN_006a0955();
  return;
}


