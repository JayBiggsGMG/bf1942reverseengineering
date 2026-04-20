/*
 * Program: BF1942_r.exe
 * Function: FUN_008959f0
 * Entry: 008959f0
 * Naming: address-based
 */


void FUN_008959f0(int *param_1,int param_2,int *param_3)

{
  if (((param_3 != *(int **)(param_2 + 4)) && (param_1 != param_3)) && (param_1 != (int *)*param_3))
  {
    FUN_00893314(param_1,param_2,param_3,(int *)*param_3,1);
  }
  return;
}


