/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getYExtent
 * Entry: 008d3230
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getYExtent(int) const */

double __thiscall dice::bf::ai::AIStrategicObject::getYExtent(AIStrategicObject *this,int param_1)

{
  return (double)(*(float *)(this + param_1 * 4 + 0x94) * 2.0);
}


