/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::deleteControlMap
 * Entry: 002a03fc
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::deleteControlMap(std::string const&) */

void dice::ref2::io::ControlMapManager::deleteControlMap(string *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x14))();
  (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar1);
  return;
}


