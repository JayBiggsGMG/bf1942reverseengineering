/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab95b
 * Entry: 008ab95b
 * Naming: address-based
 */


void FUN_008ab95b(float *param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int in_EDX;
  
  if (0 < param_3) {
    iVar2 = in_ECX - (int)param_1;
    do {
      *param_1 = *(float *)(iVar2 + (int)param_1) + *param_1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  piVar1 = (int *)(param_2 + in_EDX * 4);
  *piVar1 = *piVar1 + 1;
  return;
}


