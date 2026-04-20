// Original: setColor
// Cleaned: setColor
// Address: 0x083B21A0


/* dice::ref2::geom::SimpleGeomTemplate::setColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setColor(SimpleGeomTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 8);
  return;
}

