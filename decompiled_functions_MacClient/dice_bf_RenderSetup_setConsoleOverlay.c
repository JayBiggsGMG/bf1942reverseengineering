/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setConsoleOverlay
 * Entry: 005cb164
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setConsoleOverlay(__bool8) */

void __thiscall dice::bf::RenderSetup::setConsoleOverlay(RenderSetup *this,char param_2)

{
  RenderSetup RVar1;
  
  if (*(int *)(this + 0xe4) != 0) {
    releaseConsoleOverlay(this);
  }
  RVar1 = (RenderSetup)0x0;
  if (param_2 != '\0') {
    RVar1 = (RenderSetup)initConsoleOverlay(this);
  }
  this[0xe3] = RVar1;
  return;
}


