// Original: isInside
// Cleaned: isInside
// Address: 0x08648DB0


/* dice::bf::ai::AIStrategicArea::isInside(dice::ref2::Vec2 const&) const */

undefined1 __thiscall dice::bf::ai::AIStrategicArea::isInside(AIStrategicArea *this,Vec2 *param_1)

{
  undefined1 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(this + 0x84);
  local_8 = *(undefined4 *)(this + 0x88);
  local_14 = *(undefined4 *)(this + 0x10c);
  local_10 = *(undefined4 *)(this + 0x110);
  uVar1 = ref2::insideCentreBox(param_1,(Vec2 *)&local_14,(Vec2 *)&local_c);
  return uVar1;
}

