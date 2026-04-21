/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getPosition
 * Entry: 008d1440
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getPosition(int) const */

longlong __thiscall
dice::bf::ai::AIStrategicObject::getPosition(AIStrategicObject *this,int param_1)

{
  return (longlong)(int)this + ((longlong)param_1 - 1U & 0x1fffffff) * 8 + 0x84;
}


