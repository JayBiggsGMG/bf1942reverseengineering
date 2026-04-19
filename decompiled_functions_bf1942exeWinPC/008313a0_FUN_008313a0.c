// Function: FUN_008313a0
// Address: 008313a0


float10 FUN_008313a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_4;
  
  piVar5 = *(int **)(param_1 + 4);
  iVar4 = 0;
  local_4 = 0;
  if (piVar5 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - (int)piVar5 >> 2;
  }
  iVar6 = iVar2;
  if (0 < iVar2) {
    do {
      iVar1 = *piVar5;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2;
      }
      iVar4 = iVar4 + (iVar3 - *(int *)(iVar1 + 0x28));
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + -1;
      local_4 = iVar4;
    } while (iVar6 != 0);
  }
  return (float10)local_4 / (float10)iVar2;
}


