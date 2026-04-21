/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::isInside
 * Entry: 0061e4b8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::isInside(dice::ref2::Vec2 const&) const */

void __thiscall dice::bf::ai::AIStrategicArea::isInside(AIStrategicArea *this,Vec2 *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(this + 0x88);
  local_c = *(undefined4 *)(this + 0x118);
  local_8 = *(undefined4 *)(this + 0x84);
  local_10 = *(undefined4 *)(this + 0x114);
  ref2::insideCentreBox(param_1,(Vec2 *)&local_10,(Vec2 *)&local_8);
  return;
}


