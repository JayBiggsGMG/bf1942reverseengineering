/*
 * Program: Battlefield 1942
 * Function: FUN_005b8da8
 * Entry: 005b8da8
 * Naming: address-based
 */


ulonglong FUN_005b8da8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getRenderSetup(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


