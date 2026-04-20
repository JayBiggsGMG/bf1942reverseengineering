/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc5c7
 * Entry: 005dc5c7
 * Naming: address-based
 */


void FUN_005dc5c7(int *param_1,int param_2,int *param_3)

{
  if (((param_3 != *(int **)(param_2 + 4)) && (param_1 != param_3)) && (param_1 != (int *)*param_3))
  {
    FUN_005dc270(param_1,param_2,param_3,(int *)*param_3,1);
  }
  return;
}


