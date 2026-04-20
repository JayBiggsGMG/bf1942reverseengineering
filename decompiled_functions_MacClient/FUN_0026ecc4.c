/*
 * Program: Battlefield 1942
 * Function: FUN_0026ecc4
 * Entry: 0026ecc4
 * Naming: address-based
 */


ulonglong FUN_0026ecc4(int param_1,uint param_2,int param_3,byte param_4,byte *param_5,int *param_6)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    uVar4 = 0;
    for (uVar3 = 1; (uVar3 & 0xffffffff) < (ulonglong)param_2; uVar3 = (uVar3 & 0x7fffffff) * 2 + 1)
    {
    }
    do {
      iVar1 = *param_6;
      *param_5 = *(char *)(param_1 + (uint)*param_5) + *(char *)(param_3 + iVar1);
      *param_6 = iVar1 + 1;
      if ((uint)param_4 <= iVar1 + 1U) {
        *param_6 = 0;
        *param_5 = *param_5 + param_4;
      }
      uVar4 = uVar4 + 1;
      uVar2 = uVar3 & *param_5;
      if (0xb < uVar4) {
        uVar2 = uVar2 - (longlong)(int)(uVar2 / param_2) * (longlong)(int)param_2;
      }
    } while ((ulonglong)param_2 < (uVar2 & 0xffffffff));
    return uVar2 & 0xff;
  }
  return 0;
}


