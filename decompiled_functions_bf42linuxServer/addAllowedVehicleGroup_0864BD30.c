// Original: addAllowedVehicleGroup
// Cleaned: addAllowedVehicleGroup
// Address: 0x0864BD30


/* dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(std::string const&) */

void __thiscall
dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(AIStrategicObject *this,string *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x60))(IAISettings::instance,param_1);
  addAllowedVehicleGroup(this,iVar1);
  return;
}

