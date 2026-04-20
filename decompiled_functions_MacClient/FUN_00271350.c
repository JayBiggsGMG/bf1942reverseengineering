/*
 * Program: Battlefield 1942
 * Function: FUN_00271350
 * Entry: 00271350
 * Naming: address-based
 */


longlong FUN_00271350(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar2;
  longlong lVar1;
  int iVar3;
  
  iVar3 = 1;
  do {
    iVar3 = iVar3 + -1;
    sVar2 = _send(*(int *)(param_1 + 0x4a0),param_2,param_3,0);
    if ((0 < sVar2) || (iVar3 < 0)) break;
    _SBServerListDisconnect(param_1);
    lVar1 = _SBServerListConnectAndQuery(param_1,0,0,2,0);
    if (lVar1 != 0) {
      FUN_00270e10(param_1);
      return lVar1;
    }
  } while (-1 < iVar3);
  lVar1 = 0;
  if (sVar2 < 1) {
    lVar1 = 3;
  }
  return lVar1;
}


