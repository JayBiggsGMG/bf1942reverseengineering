/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getXExtent
 * Entry: 008d3264
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getXExtent(int) const */

double __thiscall dice::bf::ai::AIStrategicObject::getXExtent(AIStrategicObject *this,int param_1)

{
  return (double)(*(float *)(this + param_1 * 4 + 0x94) * 2.0);
}


