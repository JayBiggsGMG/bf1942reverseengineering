/*
 * Program: Battlefield 1942
 * Function: FUN_001b8220
 * Entry: 001b8220
 * Naming: address-based
 */


ulonglong FUN_001b8220(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::playerManager + 0x50))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


