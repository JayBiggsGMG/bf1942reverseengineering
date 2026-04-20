// Original: addAllowedUnit
// Cleaned: addAllowedUnit
// Address: 0x0864BCC0


/* dice::bf::ai::AIStrategicObject::addAllowedUnit(int) */

void __thiscall dice::bf::ai::AIStrategicObject::addAllowedUnit(AIStrategicObject *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x5c))(IAISettings::instance,param_1);
  addAllowedVehicleGroup(this,iVar1);
  return;
}

