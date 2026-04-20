/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca3ab
 * Entry: 006ca3ab
 * Naming: address-based
 */


void FUN_006ca3ab(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7d718;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  in_ECX[6] = param_5;
  return;
}


