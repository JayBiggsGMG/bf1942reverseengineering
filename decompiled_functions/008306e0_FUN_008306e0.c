// Function: FUN_008306e0
// Address: 008306e0


int FUN_008306e0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_1[1];
  iVar2 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = (int *)*param_1;
    do {
      if (*piVar4 == *param_2) {
        iVar2 = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = (int *)*param_1;
    do {
      if (*piVar4 == param_2[1]) {
        iVar2 = iVar2 + 1;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = (int *)*param_1;
    while (*piVar4 != param_2[2]) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if (iVar1 <= iVar3) {
        return iVar2;
      }
    }
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


