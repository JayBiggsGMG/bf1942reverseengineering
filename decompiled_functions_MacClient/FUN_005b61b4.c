/*
 * Program: Battlefield 1942
 * Function: FUN_005b61b4
 * Entry: 005b61b4
 * Naming: address-based
 */


undefined8 FUN_005b61b4(int param_1)

{
  RenderSetup *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (RenderSetup *)dice::bf::Setup::getRenderSetup(dice::bf::setup);
    dice::bf::RenderSetup::createBackBufferImage(this);
  }
  return 0;
}


