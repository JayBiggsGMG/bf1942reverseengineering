// Original: setOcclusionQuadPos
// Cleaned: setOcclusionQuadPos
// Address: 0x08218400


/* dice::ref2::world::LensFlareGeom::setOcclusionQuadPos(dice::ref2::Vec4 const&) */

void __thiscall
dice::ref2::world::LensFlareGeom::setOcclusionQuadPos(LensFlareGeom *this,Vec4 *param_1)

{
  *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x5c);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x60);
  *(uint *)(this + 0x28) = *(uint *)(this + 0x5c) ^ 0x80000000;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x60);
  *(uint *)(this + 0x40) = *(uint *)(this + 0x60) ^ 0x80000000;
  *(uint *)(this + 0x3c) = *(uint *)(this + 0x5c) ^ 0x80000000;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x5c);
  *(uint *)(this + 0x54) = *(uint *)(this + 0x60) ^ 0x80000000;
  return;
}

