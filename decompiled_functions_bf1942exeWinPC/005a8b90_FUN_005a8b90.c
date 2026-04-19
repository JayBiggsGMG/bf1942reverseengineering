// Function: FUN_005a8b90
// Address: 005a8b90


int FUN_005a8b90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != param_2) {
    iVar3 = 0;
    piVar2 = (int *)(param_1 + 0x40);
    do {
      if ((*piVar2 != 0) && (iVar1 = FUN_005a8b90(*piVar2,param_2), iVar1 != 0)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 0x100);
    param_1 = 0;
  }
  return param_1;
}


