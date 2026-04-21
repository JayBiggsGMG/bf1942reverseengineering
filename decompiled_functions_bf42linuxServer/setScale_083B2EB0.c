// Original: setScale
// Cleaned: setScale
// Address: 0x083B2EB0


/* dice::ref2::geom::SimpleGeom::setScale(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setScale(SimpleGeom *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 8);
  return;
}

