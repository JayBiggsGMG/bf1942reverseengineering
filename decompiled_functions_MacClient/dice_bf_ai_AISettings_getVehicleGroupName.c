/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getVehicleGroupName
 * Entry: 00725ef8
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getVehicleGroupName(int) const */

longlong __thiscall dice::bf::ai::AISettings::getVehicleGroupName(AISettings *this,int param_1)

{
  return (ulonglong)*(uint *)(this + 0x48) + (longlong)param_1 * 0xc;
}


