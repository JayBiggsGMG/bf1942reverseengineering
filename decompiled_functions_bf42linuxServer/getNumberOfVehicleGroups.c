// Original: getNumberOfVehicleGroups
// Cleaned: getNumberOfVehicleGroups
// Address: 0x0848B900


/* dice::bf::ai::AISettings::getNumberOfVehicleGroups() const */

int __thiscall dice::bf::ai::AISettings::getNumberOfVehicleGroups(AISettings *this)

{
  return *(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2;
}

