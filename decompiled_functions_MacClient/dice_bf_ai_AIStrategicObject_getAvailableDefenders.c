/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getAvailableDefenders
 * Entry: 0061eedc
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getAvailableDefenders(int) */

longlong __thiscall
dice::bf::ai::AIStrategicObject::getAvailableDefenders(AIStrategicObject *this,int param_1)

{
  return (longlong)(int)this + ((longlong)param_1 + -1) * 0xc + 0x2c;
}


