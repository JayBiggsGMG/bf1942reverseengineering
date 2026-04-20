/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a72b
 * Entry: 0096a72b
 * Naming: address-based
 */


void FUN_0096a72b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00967012();
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_0096a631(*(int *)(param_2 + 4) + iVar1 * 4);
  }
  iVar1 = FUN_00967012();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_0096a631(*(int *)(param_1 + 4) + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


