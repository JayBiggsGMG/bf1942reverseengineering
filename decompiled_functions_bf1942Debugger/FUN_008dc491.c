/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc491
 * Entry: 008dc491
 * Naming: address-based
 */


void FUN_008dc491(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 5) = 0;
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  in_ECX[2] = param_4;
  in_ECX[3] = param_5;
  in_ECX[4] = param_1;
  return;
}


