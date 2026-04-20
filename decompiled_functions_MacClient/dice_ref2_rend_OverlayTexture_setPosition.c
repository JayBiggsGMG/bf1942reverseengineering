/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::setPosition
 * Entry: 00249870
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::setPosition(dice::ref2::Vec2 const&) */

void __thiscall dice::ref2::rend::OverlayTexture::setPosition(OverlayTexture *this,Vec2 *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = false;
  if (*(float *)this == *(float *)param_1) {
    if (*(float *)(this + 4) == *(float *)(param_1 + 4)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    return;
  }
  uVar2 = *(undefined8 *)param_1;
  this[0x22] = (OverlayTexture)0x1;
  *(undefined8 *)this = uVar2;
  return;
}


