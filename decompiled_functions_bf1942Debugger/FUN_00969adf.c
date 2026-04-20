/*
 * Program: BF1942_r.exe
 * Function: FUN_00969adf
 * Entry: 00969adf
 * Naming: address-based
 */


float10 FUN_00969adf(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  local_8 = 0;
  iVar2 = FUN_00967025();
  if (0 < iVar2) {
    piVar5 = *(int **)(param_1 + 4);
    iVar4 = iVar2;
    do {
      iVar1 = *piVar5;
      iVar3 = FUN_00967012();
      piVar5 = piVar5 + 1;
      local_8 = local_8 + (iVar3 - *(int *)(iVar1 + 0x28));
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return (float10)local_8 / (float10)iVar2;
}


