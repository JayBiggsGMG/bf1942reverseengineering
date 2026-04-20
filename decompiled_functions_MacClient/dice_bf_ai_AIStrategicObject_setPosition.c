/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::setPosition
 * Entry: 008d2030
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::setPosition(int, dice::ref2::Pos2 const&) */

void __thiscall
dice::bf::ai::AIStrategicObject::setPosition(AIStrategicObject *this,int param_1,Pos2 *param_2)

{
  *(undefined8 *)(this + param_1 * 8 + 0x7c) = *(undefined8 *)param_2;
  return;
}


