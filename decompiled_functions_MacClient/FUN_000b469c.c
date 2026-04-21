/*
 * Program: Battlefield 1942
 * Function: FUN_000b469c
 * Entry: 000b469c
 * Naming: address-based
 */


ulonglong FUN_000b469c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3262e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


