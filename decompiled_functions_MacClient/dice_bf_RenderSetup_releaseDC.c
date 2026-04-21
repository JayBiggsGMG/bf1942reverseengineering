/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::releaseDC
 * Entry: 005c9e88
 * Naming: semantic
 */


/* dice::bf::RenderSetup::releaseDC() */

void __thiscall dice::bf::RenderSetup::releaseDC(RenderSetup *this)

{
  if (this[0x28] != (RenderSetup)0x0) {
    _ReleaseDC(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10));
  }
  this[0x28] = (RenderSetup)0x0;
  return;
}


