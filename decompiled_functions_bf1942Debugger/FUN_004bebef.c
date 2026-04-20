/*
 * Program: BF1942_r.exe
 * Function: FUN_004bebef
 * Entry: 004bebef
 * Naming: address-based
 */


void FUN_004bebef(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  in_ECX[4] = param_5;
  in_ECX[7] = param_6;
  in_ECX[1] = param_7;
  return;
}


