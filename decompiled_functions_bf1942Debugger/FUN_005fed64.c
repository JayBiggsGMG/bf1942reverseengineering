/*
 * Program: BF1942_r.exe
 * Function: FUN_005fed64
 * Entry: 005fed64
 * Naming: address-based
 */


void FUN_005fed64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  *in_ECX = &PTR_LAB_00b61064;
  in_ECX[4] = param_4;
  return;
}


