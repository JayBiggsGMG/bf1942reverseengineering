/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00493d19
 * Entry: 00402ce3
 * Naming: address-based
 */


void thunk_FUN_00493d19(int *param_1,int param_2,int *param_3)

{
  if (((param_3 != *(int **)(param_2 + 4)) && (param_1 != param_3)) && (param_1 != (int *)*param_3))
  {
    thunk_FUN_00493cba(param_1,param_2,param_3,(int *)*param_3,1);
  }
  return;
}


