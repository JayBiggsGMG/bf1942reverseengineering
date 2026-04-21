/*
 * Program: Battlefield 1942
 * Function: FUN_00273338
 * Entry: 00273338
 * Naming: address-based
 */


void FUN_00273338(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x5bc);
  iVar2 = iVar1;
  while( true ) {
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        _SBServerSetNext(param_2,0);
      }
      else {
        _SBServerSetNext(param_2,iVar1);
      }
      *(int *)(param_1 + 0x5bc) = param_2;
      return;
    }
    if (iVar2 == param_2) break;
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  return;
}


