/*
 * Program: BF1942_r.exe
 * Function: FUN_00769133
 * Entry: 00769133
 * Naming: address-based
 */


void FUN_00769133(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = &PTR_LAB_00b8a080;
  *in_ECX = &PTR_FUN_00b8a044;
  in_ECX[4] = &PTR_LAB_00b8a014;
  in_ECX[5] = 1;
  in_ECX[6] = param_1;
  FUN_007687e8(param_2,param_3,param_4,param_5,param_6);
  return;
}


