/*
 * Program: Battlefield 1942
 * Function: FUN_0064caac
 * Entry: 0064caac
 * Naming: address-based
 */


ulonglong FUN_0064caac(int *param_1,int *param_2)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_2[2];
  iVar3 = _abs(*param_2 - *param_1);
  if (iVar3 < iVar1) {
    iVar4 = _abs(param_2[1] - param_1[2]);
    if (iVar4 < iVar1) {
      uVar2 = (ulonglong)(uint)param_2[3] ^ (longlong)iVar3 + (longlong)iVar4;
      return ((longlong)((int)uVar2 >> 1) - (uVar2 & (uint)param_2[3]) << 0x20) >> 0x3f;
    }
  }
  return 0;
}


