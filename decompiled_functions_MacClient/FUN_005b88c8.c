/*
 * Program: Battlefield 1942
 * Function: FUN_005b88c8
 * Entry: 005b88c8
 * Naming: address-based
 */


ulonglong FUN_005b88c8(void)

{
  RenderSetup *this;
  ulonglong uVar1;
  
  this = (RenderSetup *)dice::bf::Setup::getRenderSetup(dice::bf::setup);
  uVar1 = dice::bf::RenderSetup::getShadowManager(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


