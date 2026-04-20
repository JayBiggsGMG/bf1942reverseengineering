/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getTemperature
 * Entry: 008eb2e8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getTemperature(int) const */

double __thiscall
dice::bf::ai::AIStrategicObject::getTemperature(AIStrategicObject *this,int param_1)

{
  return (double)*(float *)(this + param_1 * 4 + 0x9c);
}


