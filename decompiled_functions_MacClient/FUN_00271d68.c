/*
 * Program: Battlefield 1942
 * Function: FUN_00271d68
 * Entry: 00271d68
 * Naming: address-based
 */


ulonglong FUN_00271d68(char *param_1,int param_2)

{
  int iVar2;
  int iVar3;
  ulonglong uVar1;
  
  while( true ) {
    if ((param_2 < 1) || (*param_1 == '\0')) {
      if (param_2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (ulonglong)(LZCOUNT((int)*param_1) << 0x20) >> 0x25;
      }
      return uVar1;
    }
    iVar2 = _NTSLengthSB(param_1,param_2);
    if (iVar2 < 0) {
      return 0;
    }
    iVar3 = _NTSLengthSB(param_1 + iVar2,param_2 - iVar2);
    if (iVar3 < 0) break;
    param_1 = param_1 + iVar2 + iVar3;
    param_2 = (param_2 - iVar2) - iVar3;
  }
  return 0;
}


