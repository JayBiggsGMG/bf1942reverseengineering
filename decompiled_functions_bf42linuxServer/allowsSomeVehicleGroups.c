// Original: allowsSomeVehicleGroups
// Cleaned: allowsSomeVehicleGroups
// Address: 0x0864BDC0


/* dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups(int) const */

bool __thiscall
dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups(AIStrategicObject *this,int param_1)

{
  return (*(uint *)(this + 0xf0) & param_1) != 0;
}

