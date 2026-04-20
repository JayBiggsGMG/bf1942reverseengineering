/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::deleteControlMap
 * Entry: 002a044c
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::deleteControlMap(int) */

void dice::ref2::io::ControlMapManager::deleteControlMap(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x18))();
  (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar1);
  return;
}


