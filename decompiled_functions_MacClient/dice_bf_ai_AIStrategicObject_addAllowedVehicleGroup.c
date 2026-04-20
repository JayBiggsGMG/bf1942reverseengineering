/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup
 * Entry: 0061f6b0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(int) */

uint __thiscall
dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(AIStrategicObject *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(this + 0xf0) == -1) {
    *(undefined4 *)(this + 0xf0) = 0;
  }
  uVar1 = *(uint *)(this + 0xf0) | 1 << (param_1 & 0x3fU);
  *(uint *)(this + 0xf0) = uVar1;
  return uVar1;
}


