/*
 * Program: Battlefield 1942
 * Function: FUN_0013a1ac
 * Entry: 0013a1ac
 * Naming: address-based
 */


ulonglong FUN_0013a1ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


