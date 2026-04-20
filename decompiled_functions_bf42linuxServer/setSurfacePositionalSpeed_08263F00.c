// Original: setSurfacePositionalSpeed
// Cleaned: setSurfacePositionalSpeed
// Address: 0x08263F00


/* dice::ref2::world::ResponsePhysics::setSurfacePositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::ResponsePhysics::setSurfacePositionalSpeed(ResponsePhysics *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x50) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 8);
  return;
}

