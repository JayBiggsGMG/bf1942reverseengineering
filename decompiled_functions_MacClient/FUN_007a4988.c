/*
 * Program: Battlefield 1942
 * Function: FUN_007a4988
 * Entry: 007a4988
 * Naming: address-based
 */


double FUN_007a4988(ulonglong param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar4;
  ulonglong uVar3;
  ulonglong uVar5;
  longlong lVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_1 != 0 || param_2 != 0) {
    lVar6 = LZCOUNT((int)param_1);
    uVar4 = (uint)param_2;
    lVar6 = lVar6 + ((longlong)((int)(lVar6 << 0x1a) >> 0x1f) & LZCOUNT(uVar4));
    uVar1 = (uint)lVar6;
    uVar2 = (ulonglong)
            ((int)param_1 << (uVar1 & 0x3f) | uVar4 >> (0x20 - uVar1 & 0x3f) |
            uVar4 << (uVar1 - 0x20 & 0x3f));
    uVar4 = uVar4 << (uVar1 & 0x3f);
    uVar3 = (ulonglong)uVar4;
    uVar5 = 0x43e - lVar6;
    if ((0x3ff < (uVar4 & 0x7ff)) && ((0x400 < (uVar4 & 0x7ff) || ((uVar4 & 0x800) != 0)))) {
      bVar7 = 0xfffffffffffff7ff < uVar3;
      uVar3 = uVar3 + 0x800;
      bVar8 = CARRY8(uVar2,(ulonglong)bVar7);
      uVar2 = uVar2 + bVar7;
      uVar5 = uVar5 + bVar8;
    }
    param_2 = (uVar2 & 0x7ff) << 0x15 | (uVar3 << 0x20) >> 0x2b;
    param_1 = (uVar5 & 0xfff) << 0x14 | (uVar2 << 0x20) >> 0x2b & 0xfffff;
  }
  return (double)(float)(double)CONCAT44((int)param_1,(int)param_2);
}


