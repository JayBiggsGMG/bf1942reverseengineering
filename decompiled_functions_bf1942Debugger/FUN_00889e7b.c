/*
 * Program: BF1942_r.exe
 * Function: FUN_00889e7b
 * Entry: 00889e7b
 * Naming: address-based
 */


void FUN_00889e7b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  
  FUN_00823f22(param_1,param_7,param_3,param_4,param_2,param_5);
  in_ECX[0xf] = param_6;
  *in_ECX = &PTR_FUN_00bad43c;
  return;
}


