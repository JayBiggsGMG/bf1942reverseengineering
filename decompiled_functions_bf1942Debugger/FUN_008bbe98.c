/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbe98
 * Entry: 008bbe98
 * Naming: address-based
 */


void FUN_008bbe98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  FUN_008bbe01();
  return;
}


