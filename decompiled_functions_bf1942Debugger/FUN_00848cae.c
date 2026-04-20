/*
 * Program: BF1942_r.exe
 * Function: FUN_00848cae
 * Entry: 00848cae
 * Naming: address-based
 */


void FUN_00848cae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14)

{
  undefined4 *in_ECX;
  
  FUN_00832461();
  in_ECX[0x41] = param_13;
  in_ECX[0x42] = param_14;
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  in_ECX[6] = param_6;
  in_ECX[7] = param_7;
  in_ECX[8] = param_8;
  in_ECX[9] = param_9;
  in_ECX[10] = param_10;
  in_ECX[0xb] = param_11;
  in_ECX[0xc] = param_12;
  *in_ECX = &PTR_FUN_00ba9b50;
  return;
}


