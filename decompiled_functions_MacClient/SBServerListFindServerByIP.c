/*
 * Program: Battlefield 1942
 * Function: _SBServerListFindServerByIP
 * Entry: 002732a8
 * Naming: semantic
 */


longlong _SBServerListFindServerByIP(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  iVar2 = _ArrayLength(*(undefined4 *)(param_1 + 4));
  lVar6 = 0;
  while( true ) {
    if (iVar2 <= (int)lVar6) {
      return -1;
    }
    puVar3 = (undefined4 *)_ArrayNth(*(undefined4 *)(param_1 + 4),lVar6);
    uVar1 = *puVar3;
    iVar4 = _SBServerGetPublicInetAddress(uVar1);
    if ((param_2 == iVar4) &&
       (uVar5 = _SBServerGetPublicQueryPortNBO(uVar1), param_3 == (uVar5 & 0xffff))) break;
    lVar6 = lVar6 + 1;
  }
  return lVar6;
}


