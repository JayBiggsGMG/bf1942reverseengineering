// Original: setColor
// Cleaned: setColor
// Address: 0x083B2E30


/* dice::ref2::geom::SimpleGeom::setColor(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setColor(SimpleGeom *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
  return;
}

