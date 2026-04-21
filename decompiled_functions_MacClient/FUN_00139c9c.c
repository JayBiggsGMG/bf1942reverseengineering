/*
 * Program: Battlefield 1942
 * Function: FUN_00139c9c
 * Entry: 00139c9c
 * Naming: address-based
 */


ulonglong FUN_00139c9c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


