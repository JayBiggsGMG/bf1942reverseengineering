/*
 * Program: Battlefield 1942
 * Function: FUN_007a4ae4
 * Entry: 007a4ae4
 * Naming: address-based
 */


ulonglong FUN_007a4ae4(ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uStack00000018;
  uint uStack0000001c;
  
  uStack00000018 = (uint)(param_1 >> 0x20);
  uStack0000001c = (uint)param_1;
  uVar1 = uStack00000018 >> 0x14 & 0x7ff;
  if ((uVar1 < 0x3ff) || ((param_1 & 0x8000000000000000) != 0)) {
    return 0;
  }
  uVar2 = uStack00000018 & 0xfffff | 0x100000;
  uVar3 = uVar1 - 0x433;
  if ((int)uVar3 < 0) {
    return (ulonglong)(uVar2 >> (-uVar3 & 0x3f));
  }
  if (0xb < (int)uVar3) {
    return 0xffffffffffffffff;
  }
  return (ulonglong)
         (uVar2 << (uVar3 & 0x3f) | uStack0000001c >> (0x20 - uVar3 & 0x3f) |
         uStack0000001c << (uVar1 - 0x453 & 0x3f));
}


