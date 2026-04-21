/*
 * Program: Battlefield 1942
 * Function: FUN_0077eb38
 * Entry: 0077eb38
 * Naming: address-based
 */


undefined8 FUN_0077eb38(int param_1)

{
  AIStrategicObjectManager *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (AIStrategicObjectManager *)dice::bf::ai::AIStrategicObjectManager::getInstance();
    dice::bf::ai::AIStrategicObjectManager::removeAllObjectTypeFlags(this);
  }
  return 0;
}


