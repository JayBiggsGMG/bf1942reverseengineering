/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::addAllowedUnit
 * Entry: 0061f658
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::addAllowedUnit(int) */

void dice::bf::ai::AIStrategicObject::addAllowedUnit(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x5c))();
  addAllowedVehicleGroup((AIStrategicObject *)param_1,iVar1);
  return;
}


