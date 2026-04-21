/*
 * Program: Battlefield 1942
 * Function: FUN_001ae1e8
 * Entry: 001ae1e8
 * Naming: address-based
 */


ulonglong FUN_001ae1e8(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::objectManager + 0x58))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


