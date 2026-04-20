/*
 * Program: BF1942_r.exe
 * Function: FUN_006f15c1
 * Entry: 006f15c1
 * Naming: address-based
 */


void FUN_006f15c1(int *param_1,int param_2,int *param_3)

{
  if (((param_3 != *(int **)(param_2 + 4)) && (param_1 != param_3)) && (param_1 != (int *)*param_3))
  {
    FUN_006f1401(param_1,param_2,param_3,(int *)*param_3,1);
  }
  return;
}


