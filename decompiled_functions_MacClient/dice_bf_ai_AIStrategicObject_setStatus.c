/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::setStatus
 * Entry: 008eb24c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::setStatus(int, dice::bf::ai::StatusMap::Status) */

undefined8 __thiscall
dice::bf::ai::AIStrategicObject::setStatus(AIStrategicObject *this,int param_1,undefined8 param_3)

{
  *(int *)(this + param_1 * 4 + 0x78) = (int)param_3;
  *(int *)(this + param_1 * 4 + 0x70) = (int)param_3;
  return param_3;
}


