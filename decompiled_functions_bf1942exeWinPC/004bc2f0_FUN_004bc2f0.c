// Function: FUN_004bc2f0
// Address: 004bc2f0


int __thiscall FUN_004bc2f0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *local_4;
  
  iVar6 = (int)param_2;
  iVar1 = param_1[0x52];
  if (*(int *)(iVar1 + 8) == 0) {
    return 0;
  }
  local_4 = param_1;
  if ((int)param_2 < 1) {
    FUN_0063c8a0(&local_4,&param_2);
    piVar2 = *(int **)(iVar1 + 4);
    if (local_4 == piVar2) {
      param_2 = (int *)0x0;
      local_4 = (int *)FUN_0063c8a0(&local_4,&param_2);
      local_4 = (int *)*local_4;
      if (local_4 == piVar2) {
        return 0;
      }
    }
  }
  else {
    piVar2 = *(int **)(iVar1 + 4);
    param_2 = piVar2;
    FUN_004a8aa0();
    if (param_2[3] < iVar6) {
      return 0;
    }
    piVar3 = (int *)*piVar2;
    piVar5 = piVar2;
    while ((piVar4 = piVar2, local_4 = piVar4, piVar4 != piVar3 &&
           (param_2 = piVar4, FUN_004a8aa0(), iVar6 <= param_2[3]))) {
      FUN_004a8aa0();
      piVar2 = local_4;
      piVar5 = piVar4;
    }
    param_2 = piVar5;
    FUN_004a8aa0();
    local_4 = param_2;
  }
  return local_4[4];
}


