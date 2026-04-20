/*
 * Program: BF1942_r.exe
 * Function: FUN_0069fe45
 * Entry: 0069fe45
 * Naming: address-based
 */


int FUN_0069fe45(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar4 = 0;
  piVar3 = (int *)(param_2 + 0x10);
  while ((iVar2 = FUN_0069fdff(*piVar3 * 0x10 + iVar1), iVar4 < 1 || (param_1 == iVar2))) {
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    param_1 = iVar2;
    if (2 < iVar4) {
      return iVar2;
    }
  }
  return 3;
}


