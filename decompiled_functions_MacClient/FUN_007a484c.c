/*
 * Program: Battlefield 1942
 * Function: FUN_007a484c
 * Entry: 007a484c
 * Naming: address-based
 */


undefined8 FUN_007a484c(ulonglong param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar5;
  ulonglong uVar4;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  
  uVar2 = param_1 & 0x80000000;
  if (uVar2 != 0) {
    bVar8 = param_2 != 0;
    param_2 = -param_2;
    param_1 = -(bVar8 + param_1);
  }
  if (param_1 != 0 || param_2 != 0) {
    lVar7 = LZCOUNT((int)param_1);
    uVar5 = (uint)param_2;
    lVar7 = lVar7 + ((longlong)((int)(lVar7 << 0x1a) >> 0x1f) & LZCOUNT(uVar5));
    uVar1 = (uint)lVar7;
    uVar3 = (ulonglong)
            ((int)param_1 << (uVar1 & 0x3f) | uVar5 >> (0x20 - uVar1 & 0x3f) |
            uVar5 << (uVar1 - 0x20 & 0x3f));
    uVar5 = uVar5 << (uVar1 & 0x3f);
    uVar4 = (ulonglong)uVar5;
    uVar6 = 0x43e - lVar7;
    if ((0x3ff < (uVar5 & 0x7ff)) && ((0x400 < (uVar5 & 0x7ff) || ((uVar5 & 0x800) != 0)))) {
      bVar8 = 0xfffffffffffff7ff < uVar4;
      uVar4 = uVar4 + 0x800;
      bVar9 = CARRY8(uVar3,(ulonglong)bVar8);
      uVar3 = uVar3 + bVar8;
      uVar6 = uVar6 + bVar9;
    }
    param_2 = (uVar3 & 0x7ff) << 0x15 | (uVar4 << 0x20) >> 0x2b;
    param_1 = uVar2 | (uVar6 & 0xfff) << 0x14 | (uVar3 << 0x20) >> 0x2b & 0xfffff;
  }
  return CONCAT44((int)param_1,(int)param_2);
}


