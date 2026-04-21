/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::deleteInfo
 * Entry: 00071b60
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::deleteInfo(int) */

void dice::ref2::world::NetworkableInfoManager::deleteInfo(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x10))();
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,uVar1);
  return;
}


