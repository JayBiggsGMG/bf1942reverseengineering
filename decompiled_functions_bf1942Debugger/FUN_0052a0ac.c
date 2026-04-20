/*
 * Program: BF1942_r.exe
 * Function: FUN_0052a0ac
 * Entry: 0052a0ac
 * Naming: address-based
 */


int FUN_0052a0ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  int *local_8;
  
  iVar1 = (int)param_1;
  iVar2 = in_ECX[0x52];
  if (*(int *)(iVar2 + 8) == 0) {
    return 0;
  }
  if ((int)param_1 < 1) {
    local_8 = in_ECX;
    FUN_0052a003(&local_8,&param_1);
    piVar4 = *(int **)(iVar2 + 4);
    if (local_8 == piVar4) {
      param_1 = (int *)0x0;
      local_8 = (int *)FUN_0052a003(&local_8,&param_1);
      local_8 = (int *)*local_8;
      if (local_8 == piVar4) goto LAB_0052a0fe;
    }
    iVar2 = local_8[4];
  }
  else {
    piVar4 = *(int **)(iVar2 + 4);
    param_1 = piVar4;
    piVar3 = (int *)FUN_00529b03();
    if (iVar1 <= *piVar3) {
      piVar3 = (int *)*piVar4;
      param_1 = piVar4;
      local_8 = piVar4;
      while ((param_1 != piVar3 && (piVar4 = (int *)FUN_00529b03(), iVar1 <= *piVar4))) {
        local_8 = param_1;
        FUN_005299c8();
      }
      iVar2 = FUN_00529b03();
      return *(undefined4 *)(iVar2 + 4);
    }
LAB_0052a0fe:
    iVar2 = 0;
  }
  return iVar2;
}


