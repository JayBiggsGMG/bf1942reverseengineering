/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::setSize
 * Entry: 002498b4
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::setSize(dice::ref2::Vec2 const&) */

void __thiscall dice::ref2::rend::OverlayTexture::setSize(OverlayTexture *this,Vec2 *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = false;
  if (*(float *)(this + 8) == *(float *)param_1) {
    if (*(float *)(this + 0xc) == *(float *)(param_1 + 4)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    return;
  }
  uVar2 = *(undefined8 *)param_1;
  this[0x21] = (OverlayTexture)0x1;
  *(undefined8 *)(this + 8) = uVar2;
  return;
}


