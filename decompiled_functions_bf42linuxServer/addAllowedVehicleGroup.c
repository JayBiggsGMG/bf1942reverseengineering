// Original: addAllowedVehicleGroup
// Cleaned: addAllowedVehicleGroup
// Address: 0x0864BCF0


/* dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(int) */

void __thiscall
dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(AIStrategicObject *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xf0);
  if (uVar1 == 0xffffffff) {
    *(undefined4 *)(this + 0xf0) = 0;
    uVar1 = 0;
  }
  *(uint *)(this + 0xf0) = 1 << ((byte)param_1 & 0x1f) | uVar1;
  return;
}

