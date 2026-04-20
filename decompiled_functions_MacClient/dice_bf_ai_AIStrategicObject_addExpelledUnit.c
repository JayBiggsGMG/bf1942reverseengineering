/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::addExpelledUnit
 * Entry: 0061f778
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::addExpelledUnit(int) */

uint __thiscall
dice::bf::ai::AIStrategicObject::addExpelledUnit(AIStrategicObject *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xf4) | 1 << (param_1 & 0x3fU);
  *(uint *)(this + 0xf4) = uVar1;
  return uVar1;
}


