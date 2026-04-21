/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::setTopLeftCorner
 * Entry: 0061b2dc
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::setTopLeftCorner(dice::ref2::Pos2 const&) */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::setTopLeftCorner(AIStrategicArea *this,Pos2 *param_1)

{
  *(undefined8 *)(this + 0x114) = *(undefined8 *)param_1;
  return 1;
}


