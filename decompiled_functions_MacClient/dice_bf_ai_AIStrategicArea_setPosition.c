/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::setPosition
 * Entry: 0061b2c8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::setPosition(dice::ref2::Pos2 const&) */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::setPosition(AIStrategicArea *this,Pos2 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x84) = uVar1;
  *(undefined8 *)(this + 0x8c) = uVar1;
  return 1;
}


