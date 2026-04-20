/*
 * Program: Battlefield 1942
 * Function: FUN_000b42e4
 * Entry: 000b42e4
 * Naming: address-based
 */


ulonglong FUN_000b42e4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3262e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


