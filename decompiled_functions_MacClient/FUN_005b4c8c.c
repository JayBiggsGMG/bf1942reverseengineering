/*
 * Program: Battlefield 1942
 * Function: FUN_005b4c8c
 * Entry: 005b4c8c
 * Naming: address-based
 */


ulonglong FUN_005b4c8c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getRenderSetup(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


