// Original: isAllowedVehicleGroup
// Cleaned: isAllowedVehicleGroup
// Address: 0x0864BDA0


/* dice::bf::ai::AIStrategicObject::isAllowedVehicleGroup(int) const */

uint __thiscall
dice::bf::ai::AIStrategicObject::isAllowedVehicleGroup(AIStrategicObject *this,int param_1)

{
  return *(int *)(this + 0xf0) >> ((byte)param_1 & 0x1f) & 1;
}

