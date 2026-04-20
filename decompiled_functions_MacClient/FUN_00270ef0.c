/*
 * Program: Battlefield 1942
 * Function: FUN_00270ef0
 * Entry: 00270ef0
 * Naming: address-based
 */


longlong FUN_00270ef0(char *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0;
  while( true ) {
    cVar1 = *param_1;
    if (cVar1 == '\0') break;
    uVar5 = (ulonglong)cVar1;
    bVar2 = false;
    if (((longlong)uVar5 < 0) || (0xff < cVar1)) {
      bVar2 = true;
    }
    if (!bVar2) {
      iVar3 = ___msl_GetThreadLocalData();
      uVar5 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0x10) + (int)cVar1);
    }
    uVar4 = (longlong)(int)uVar4 * -0x63306ce7 + uVar5;
    param_1 = param_1 + 1;
  }
  return uVar4 - (longlong)(int)((uVar4 & 0xffffffff) / (ulonglong)param_2) * (longlong)(int)param_2
  ;
}


