// Original: setScale
// Cleaned: setScale
// Address: 0x083B2290


/* dice::ref2::geom::SimpleGeomTemplate::setScale(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setScale(SimpleGeomTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
  return;
}

