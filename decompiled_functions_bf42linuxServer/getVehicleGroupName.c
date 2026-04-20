// Original: getVehicleGroupName
// Cleaned: getVehicleGroupName
// Address: 0x0848B970


/* dice::bf::ai::AISettings::getVehicleGroupName(int) const */

int __thiscall dice::bf::ai::AISettings::getVehicleGroupName(AISettings *this,int param_1)

{
  return param_1 * 4 + *(int *)(this + 0x48);
}

