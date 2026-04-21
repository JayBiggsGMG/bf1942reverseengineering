/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getStatus
 * Entry: 008eb30c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getStatus(int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObject::getStatus(AIStrategicObject *this,int param_1)

{
  return *(undefined4 *)(this + param_1 * 4 + 0x70);
}


