/*
 * Program: Battlefield 1942
 * Function: FUN_002709fc
 * Entry: 002709fc
 * Naming: address-based
 */


void FUN_002709fc(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x610) == 0) {
      return;
    }
    if (iVar1 != 0) break;
    _msleep(10);
    iVar1 = _ServerBrowserThink(param_1);
    if ((param_2 != 0) && (*(int *)(param_1 + 0x48) == 0)) {
      return;
    }
  }
  return;
}


