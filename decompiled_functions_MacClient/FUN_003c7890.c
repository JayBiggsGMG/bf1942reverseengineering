/*
 * Program: Battlefield 1942
 * Function: FUN_003c7890
 * Entry: 003c7890
 * Naming: address-based
 */


ulonglong FUN_003c7890(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33124e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


