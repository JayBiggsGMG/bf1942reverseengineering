/*
 * Program: BF1942_r.exe
 * Function: FUN_00775f34
 * Entry: 00775f34
 * Naming: address-based
 */


void FUN_00775f34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_00906d1d(param_4);
  in_ECX[2] = param_1;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  *in_ECX = &PTR_FUN_00b8af40;
  return;
}


