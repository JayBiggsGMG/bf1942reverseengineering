/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups
 * Entry: 0061f760
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups(int) const */

ulonglong __thiscall
dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups(AIStrategicObject *this,int param_1)

{
  return ((-((ulonglong)*(uint *)(this + 0xf0) & (longlong)param_1) |
          (ulonglong)*(uint *)(this + 0xf0) & (longlong)param_1) << 0x20) >> 0x3f;
}


