// Original: addObjectTypeFlag
// Cleaned: addObjectTypeFlag
// Address: 0x0864E280


/* dice::bf::ai::AIStrategicObjectManager::addObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
    */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::addObjectTypeFlag
          (AIStrategicObjectManager *this,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (*(int *)(this + 0x38) != *(int *)(this + 0x20)) {
    if (param_2 == 0x1b) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = AIStrategicArea::addObjectTypeFlag
                        (*(AIStrategicArea **)(*(int *)(this + 0x38) + 0x14),param_2,0xffffffff,
                         0xffffffff,*(int *)(this + 0x20));
    }
  }
  return uVar1;
}

