/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::releaseConsoleOverlay
 * Entry: 005cb0e8
 * Naming: semantic
 */


/* dice::bf::RenderSetup::releaseConsoleOverlay() */

void __thiscall dice::bf::RenderSetup::releaseConsoleOverlay(RenderSetup *this)

{
  OverlayTexture *this_00;
  int *piVar1;
  
  if (*(OverlayTexture **)(this + 0xe4) != (OverlayTexture *)0x0) {
    piVar1 = (int *)ref2::rend::OverlayTexture::getTexture(*(OverlayTexture **)(this + 0xe4));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    this_00 = *(OverlayTexture **)(this + 0xe4);
    if (this_00 != (OverlayTexture *)0x0) {
      ref2::rend::OverlayTexture::~OverlayTexture(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(this + 0xe4) = 0;
  }
  return;
}


