/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::setBlendingAlpha
 * Entry: 00249914
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::setBlendingAlpha(float) */

void __thiscall
dice::ref2::rend::OverlayTexture::setBlendingAlpha(OverlayTexture *this,float param_1)

{
  if (*(float *)(this + 0x14) == param_1) {
    return;
  }
  this[0x20] = (OverlayTexture)0x1;
  *(float *)(this + 0x14) = param_1;
  return;
}


