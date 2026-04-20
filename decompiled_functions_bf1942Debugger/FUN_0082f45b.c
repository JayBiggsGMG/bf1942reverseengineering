/*
 * Program: BF1942_r.exe
 * Function: FUN_0082f45b
 * Entry: 0082f45b
 * Naming: address-based
 */


void FUN_0082f45b(int *param_1,int param_2,int *param_3)

{
  if (((param_3 != *(int **)(param_2 + 4)) && (param_1 != param_3)) && (param_1 != (int *)*param_3))
  {
    FUN_0082df7b(param_1,param_2,param_3,(int *)*param_3,1);
  }
  return;
}


