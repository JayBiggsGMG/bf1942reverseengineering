/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::removeObjectTypeFlag
 * Entry: 006205b0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::removeObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
    */

ulonglong __thiscall
dice::bf::ai::AIStrategicObjectManager::removeObjectTypeFlag
          (AIStrategicObjectManager *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(AIStrategicObjectManager **)(this + 0x38) == this + 0x24) {
    return 0xffffffffffffffff;
  }
  if (param_2 != 0x1b) {
    iVar1 = *(int *)(*(AIStrategicObjectManager **)(this + 0x38) + 0x18);
    uVar2 = *(uint *)(iVar1 + 0x144) ^ 1 << (param_2 & 0x3f);
    *(uint *)(iVar1 + 0x144) = uVar2;
    return (ulonglong)uVar2;
  }
  return 0xffffffffffffffff;
}


