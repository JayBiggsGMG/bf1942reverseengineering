/*
 * Program: Battlefield 1942
 * Function: FUN_005baadc
 * Entry: 005baadc
 * Naming: address-based
 */


ulonglong FUN_005baadc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getRenderSetup(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


