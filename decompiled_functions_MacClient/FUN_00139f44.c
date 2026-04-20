/*
 * Program: Battlefield 1942
 * Function: FUN_00139f44
 * Entry: 00139f44
 * Naming: address-based
 */


ulonglong FUN_00139f44(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


