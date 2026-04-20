/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9e77
 * Entry: 008b9e77
 * Naming: address-based
 */


void FUN_008b9e77(undefined4 param_1,float param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  in_ECX[4] = param_2 * param_2;
  *(undefined1 *)(in_ECX + 5) = param_3;
  *in_ECX = &PTR_FUN_00bb2048;
  in_ECX[3] = 0xe0ad78ec;
  *(undefined1 *)((int)in_ECX + 0x15) = param_4;
  return;
}


