/*
 * Program: Battlefield 1942
 * Function: FUN_0014ac64
 * Entry: 0014ac64
 * Naming: address-based
 */


ulonglong FUN_0014ac64(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


