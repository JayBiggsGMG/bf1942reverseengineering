/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getPresentUnits
 * Entry: 0061ef54
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getPresentUnits(int) */

longlong __thiscall
dice::bf::ai::AIStrategicObject::getPresentUnits(AIStrategicObject *this,int param_1)

{
  return (longlong)(int)this + ((longlong)param_1 + -1) * 0xc + 0x5c;
}


