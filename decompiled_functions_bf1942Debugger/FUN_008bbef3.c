/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbef3
 * Entry: 008bbef3
 * Naming: address-based
 */


undefined4 FUN_008bbef3(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  if (in_ECX != param_2) {
    thunk_FUN_00494f9e(in_ECX[1]);
    in_ECX[1] = 0;
    *in_ECX = *param_2;
    in_ECX[3] = param_2[3];
    in_ECX[4] = param_2[4];
    in_ECX[5] = param_2[5];
    FUN_008bbe01();
  }
  FUN_008bbec5(in_ECX);
  return param_1;
}


