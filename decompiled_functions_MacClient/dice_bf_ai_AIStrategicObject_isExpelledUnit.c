/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::isExpelledUnit
 * Entry: 0061f79c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::isExpelledUnit(int) const */

ulonglong __thiscall
dice::bf::ai::AIStrategicObject::isExpelledUnit(AIStrategicObject *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(*(uint *)(this + 0xf4) & 1 << (param_1 & 0x3fU));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


