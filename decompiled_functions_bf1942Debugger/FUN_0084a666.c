/*
 * Program: BF1942_r.exe
 * Function: FUN_0084a666
 * Entry: 0084a666
 * Naming: address-based
 */


int FUN_0084a666(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 4) >> 0x16 & 1) == 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x68))();
    if ((cVar1 == '\0') ||
       (((*(uint *)(param_1 + 0x10) >> 2 & 1) == 0 && ((*(uint *)(param_1 + 4) >> 6 & 1) == 0)))) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = (*(uint *)(param_1 + 4) >> 0x1e) << 8;
  }
  return iVar2;
}


