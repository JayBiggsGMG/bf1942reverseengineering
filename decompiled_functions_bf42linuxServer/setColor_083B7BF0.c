// Original: setColor
// Cleaned: setColor
// Address: 0x083B7BF0


/* dice::ref2::geom::SkidMarkTemplate::setColor(unsigned int, dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::SkidMarkTemplate::setColor(SkidMarkTemplate *this,uint param_1,Vec3 *param_2)

{
  *(undefined4 *)(this + param_1 * 0xc + 0x120) = *(undefined4 *)param_2;
  *(undefined4 *)(this + param_1 * 0xc + 0x124) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + param_1 * 0xc + 0x128) = *(undefined4 *)(param_2 + 8);
  return;
}

