/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserState
 * Entry: 00270c30
 * Naming: semantic
 */


undefined8 _ServerBrowserState(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    return 2;
  }
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 3) && (iVar1 != 0)) {
    if (iVar1 != 1) {
      return 3;
    }
    return 0;
  }
  return 1;
}


