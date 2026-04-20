/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::OverlayTexture
 * Entry: 00249738
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::OverlayTexture(dice::ref2::rend::ITexture2D*, dice::ref2::Vec2
   const&, dice::ref2::Vec2 const&, dice::ref2::rend::OverlayTexture::BlendMode, float) */

void __thiscall
dice::ref2::rend::OverlayTexture::OverlayTexture
          (double param_1_00,OverlayTexture *this,undefined4 param_1,undefined8 *param_2,
          undefined8 *param_3,undefined4 param_6)

{
  undefined8 uVar1;
  
  uVar1 = *param_3;
  *(undefined8 *)this = *param_2;
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0x10) = param_6;
  *(float *)(this + 0x14) = (float)param_1_00;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = param_1;
  this[0x20] = (OverlayTexture)0x1;
  this[0x21] = (OverlayTexture)0x1;
  this[0x22] = (OverlayTexture)0x1;
  this[0x23] = (OverlayTexture)0x1;
  this[0x24] = (OverlayTexture)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  initVertexBlocks();
  return;
}


