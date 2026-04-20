/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::NullDRenderer
 * Entry: 002450c0
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::NullDRenderer() */

void * __thiscall dice::ref2::rend::NullDRenderer::NullDRenderer(NullDRenderer *this)

{
  void *pvVar1;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969908;
  *(undefined **)this = &DAT_00969710;
  *(undefined ***)this = &PTR_addRef_00914f5c;
  *(undefined4 *)(this + 4) = 1;
  XRenderStats::XRenderStats((XRenderStats *)(this + 8));
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (NullDRenderer)0x0;
  this[0x31] = (NullDRenderer)0x0;
  *(undefined4 *)(this + 0x34) = 1;
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 *)(this + 0x3c) = 0x800;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x50] = (NullDRenderer)0x1;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x94] = (NullDRenderer)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 8;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  this[0xfc] = (NullDRenderer)0x1;
  this[0xfd] = (NullDRenderer)0x0;
  *(undefined4 *)(this + 0x100) = 2;
  *(float *)(this + 0x104) = 1.0;
  *(float *)(this + 0x108) = -1.0;
  *(float *)(this + 0x10c) = 5.0;
  *(float *)(this + 0x110) = 5.0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  this[0x128] = (NullDRenderer)0x1;
  this[0x129] = (NullDRenderer)0x1;
  pvVar1 = _memset(this + 0x98,0,0x34);
  rendererNullD = this;
  return pvVar1;
}


