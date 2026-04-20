/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::isAllowedVehicleGroup
 * Entry: 0061f740
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::isAllowedVehicleGroup(int) const */

ulonglong __thiscall
dice::bf::ai::AIStrategicObject::isAllowedVehicleGroup(AIStrategicObject *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(*(uint *)(this + 0xf0) & 1 << (param_1 & 0x3fU));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


