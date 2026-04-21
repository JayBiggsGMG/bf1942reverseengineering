/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::setBlendingMode
 * Entry: 002498f8
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::setBlendingMode(dice::ref2::rend::OverlayTexture::BlendMode) */

void __thiscall dice::ref2::rend::OverlayTexture::setBlendingMode(OverlayTexture *this,int param_2)

{
  if (*(int *)(this + 0x10) == param_2) {
    return;
  }
  this[0x23] = (OverlayTexture)0x1;
  *(int *)(this + 0x10) = param_2;
  return;
}


