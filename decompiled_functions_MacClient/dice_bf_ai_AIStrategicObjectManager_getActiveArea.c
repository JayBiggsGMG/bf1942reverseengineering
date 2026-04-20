/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getActiveArea
 * Entry: 00620158
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getActiveArea() */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getActiveArea(AIStrategicObjectManager *this)

{
  if (*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) {
    return 0;
  }
  return *(undefined4 *)(*(AIStrategicObjectManager **)(this + 0x38) + 0x18);
}


