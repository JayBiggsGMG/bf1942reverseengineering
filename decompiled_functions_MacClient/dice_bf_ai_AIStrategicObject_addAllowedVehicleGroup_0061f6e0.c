/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup
 * Entry: 0061f6e0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(std::string const&) */

void dice::bf::ai::AIStrategicObject::addAllowedVehicleGroup(string *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x60))();
  addAllowedVehicleGroup((AIStrategicObject *)param_1,iVar1);
  return;
}


