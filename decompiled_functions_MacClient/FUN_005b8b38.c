/*
 * Program: Battlefield 1942
 * Function: FUN_005b8b38
 * Entry: 005b8b38
 * Naming: address-based
 */


ulonglong FUN_005b8b38(void)

{
  RenderSetup *this;
  ulonglong uVar1;
  
  this = (RenderSetup *)dice::bf::Setup::getRenderSetup(dice::bf::setup);
  uVar1 = dice::bf::RenderSetup::getShadowManager(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


