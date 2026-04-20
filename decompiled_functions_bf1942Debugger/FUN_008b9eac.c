/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9eac
 * Entry: 008b9eac
 * Naming: address-based
 */


void FUN_008b9eac(undefined4 param_1,float param_2,float param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  in_ECX[4] = param_3 * param_3;
  *(undefined1 *)(in_ECX + 5) = param_4;
  *in_ECX = &PTR_FUN_00bb2048;
  *(undefined1 *)((int)in_ECX + 0x15) = param_5;
  in_ECX[3] = param_2 * param_2;
  return;
}


