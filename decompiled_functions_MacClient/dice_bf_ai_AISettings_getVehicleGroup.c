/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getVehicleGroup
 * Entry: 00725eb0
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getVehicleGroup(int) const */

undefined4 __thiscall dice::bf::ai::AISettings::getVehicleGroup(AISettings *this,int param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x60) + param_1 * 4);
}


