/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlags
 * Entry: 00620630
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlags() */

undefined8 __thiscall
dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlags(AIStrategicObjectManager *this)

{
  undefined8 uVar1;
  
  if (*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(*(AIStrategicObjectManager **)(this + 0x38) + 0x18) + 0x3c))();
  }
  return uVar1;
}


