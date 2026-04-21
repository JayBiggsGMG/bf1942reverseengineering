/*
 * Program: Battlefield 1942
 * Function: _SBServerListFindServer
 * Entry: 00273220
 * Naming: semantic
 */


longlong _SBServerListFindServer(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  iVar1 = _ArrayLength(*(undefined4 *)(param_1 + 4));
  lVar3 = 0;
  while( true ) {
    if (iVar1 <= (int)lVar3) {
      return -1;
    }
    piVar2 = (int *)_ArrayNth(*(undefined4 *)(param_1 + 4),lVar3);
    if (param_2 == *piVar2) break;
    lVar3 = lVar3 + 1;
  }
  return lVar3;
}


