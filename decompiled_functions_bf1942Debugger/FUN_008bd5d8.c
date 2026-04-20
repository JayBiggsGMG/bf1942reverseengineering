/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd5d8
 * Entry: 008bd5d8
 * Naming: address-based
 */


void FUN_008bd5d8(undefined4 *param_1,undefined4 param_2,float param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_2;
  in_ECX[4] = param_3;
  *(undefined1 *)(in_ECX + 5) = param_4;
  *in_ECX = &PTR_FUN_00bb2d48;
  in_ECX[3] = 0xe0ad78ec;
  *(undefined1 *)((int)in_ECX + 0x15) = param_5;
  in_ECX[6] = *param_1;
  in_ECX[7] = param_1[1];
  in_ECX[8] = param_1[2];
  in_ECX[4] = param_3 * param_3;
  return;
}


