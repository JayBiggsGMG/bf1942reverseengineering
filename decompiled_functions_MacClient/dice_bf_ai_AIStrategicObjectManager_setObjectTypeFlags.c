/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::setObjectTypeFlags
 * Entry: 006205f4
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::setObjectTypeFlags(int) */

undefined8 __thiscall
dice::bf::ai::AIStrategicObjectManager::setObjectTypeFlags
          (AIStrategicObjectManager *this,int param_1)

{
  undefined8 uVar1;
  
  if (*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = AIStrategicArea::setObjectTypeFlags
                      (*(AIStrategicArea **)(*(AIStrategicObjectManager **)(this + 0x38) + 0x18),
                       param_1);
  }
  return uVar1;
}


