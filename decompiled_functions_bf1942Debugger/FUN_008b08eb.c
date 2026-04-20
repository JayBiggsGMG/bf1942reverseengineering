/*
 * Program: BF1942_r.exe
 * Function: FUN_008b08eb
 * Entry: 008b08eb
 * Naming: address-based
 */


void FUN_008b08eb(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5)

{
  undefined4 *in_ECX;
  
  FUN_008b0ffb(param_1,param_4 - (param_5 + param_5));
  in_ECX[5] = param_3;
  in_ECX[2] = param_5;
  in_ECX[6] = param_3;
  in_ECX[1] = param_2;
  *in_ECX = &PTR_FUN_00bb0ef0;
  in_ECX[4] = 0x40;
  return;
}


