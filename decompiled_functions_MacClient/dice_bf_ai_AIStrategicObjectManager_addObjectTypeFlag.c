/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::addObjectTypeFlag
 * Entry: 00620564
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::addObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
    */

undefined8 __thiscall
dice::bf::ai::AIStrategicObjectManager::addObjectTypeFlag
          (AIStrategicObjectManager *this,int param_2)

{
  undefined8 uVar1;
  
  if (*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) {
    uVar1 = 0xffffffffffffffff;
  }
  else if (param_2 == 0x1b) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = AIStrategicArea::addObjectTypeFlag
                      (*(AIStrategicArea **)(*(AIStrategicObjectManager **)(this + 0x38) + 0x18));
  }
  return uVar1;
}


