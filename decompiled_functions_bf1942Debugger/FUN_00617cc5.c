/*
 * Program: BF1942_r.exe
 * Function: FUN_00617cc5
 * Entry: 00617cc5
 * Naming: address-based
 */


int FUN_00617cc5(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x34) != param_2)) {
    iVar2 = 0;
    piVar3 = (int *)(param_1 + 0x40);
    do {
      if ((*piVar3 != 0) && (iVar1 = FUN_00617cc5(*piVar3,param_2), iVar1 != 0)) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 0x100);
    param_1 = 0;
  }
  return param_1;
}


