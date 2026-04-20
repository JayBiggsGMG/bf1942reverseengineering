/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef4df
 * Entry: 005ef4df
 * Naming: address-based
 */


void FUN_005ef4df(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  in_ECX[5] = param_6;
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}


