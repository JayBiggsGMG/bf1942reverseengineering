/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::setCategory
 * Entry: 008eb264
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::setCategory(int) */

int __thiscall dice::bf::ai::AIStrategicObject::setCategory(AIStrategicObject *this,int param_1)

{
  *(int *)(this + 0xf8) = param_1;
  return param_1;
}


