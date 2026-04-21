/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::removeAllObjectTypeFlags
 * Entry: 00620678
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::removeAllObjectTypeFlags() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::removeAllObjectTypeFlags(AIStrategicObjectManager *this)

{
  if (*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) {
    return;
  }
  *(undefined4 *)(*(int *)(*(AIStrategicObjectManager **)(this + 0x38) + 0x18) + 0x144) = 0;
  return;
}


