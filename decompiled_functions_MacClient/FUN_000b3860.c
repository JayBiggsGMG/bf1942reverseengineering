/*
 * Program: Battlefield 1942
 * Function: FUN_000b3860
 * Entry: 000b3860
 * Naming: address-based
 */


ulonglong FUN_000b3860(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32634e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


