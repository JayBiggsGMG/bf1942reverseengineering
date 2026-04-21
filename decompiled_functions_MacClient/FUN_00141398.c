/*
 * Program: Battlefield 1942
 * Function: FUN_00141398
 * Entry: 00141398
 * Naming: address-based
 */


ulonglong FUN_00141398(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33208e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


