/*
 * Program: Battlefield 1942
 * Function: FUN_0018687c
 * Entry: 0018687c
 * Naming: address-based
 */


ulonglong FUN_0018687c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32676e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


