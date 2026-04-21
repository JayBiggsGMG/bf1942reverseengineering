/*
 * Program: Battlefield 1942
 * Function: FUN_001b2e5c
 * Entry: 001b2e5c
 * Naming: address-based
 */


ulonglong FUN_001b2e5c(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::objectTemplateManager + 0x40))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


