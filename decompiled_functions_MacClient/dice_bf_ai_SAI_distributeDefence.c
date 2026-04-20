/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::distributeDefence
 * Entry: 006252b0
 * Naming: semantic
 */


/* dice::bf::ai::SAI::distributeDefence() */

void __thiscall dice::bf::ai::SAI::distributeDefence(SAI *this)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  vector *pvVar2;
  int iVar3;
  
  iVar1 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x120) + 0x10));
  if (iVar1 != 0) {
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar1 = AIStrategicObjectManager::getNumberOfCategories(this_00);
    if (iVar1 == 0) {
      pvVar2 = (vector *)AIStrategicObjectManager::getStrategicObjects(this_00);
      categoryDistributeDefence(this,pvVar2);
    }
    else {
      for (iVar1 = 0; iVar3 = AIStrategicObjectManager::getNumberOfCategories(this_00),
          iVar1 < iVar3; iVar1 = iVar1 + 1) {
        pvVar2 = (vector *)AIStrategicObjectManager::getStrategicObjectsOfCategory(this_00,iVar1);
        categoryDistributeDefence(this,pvVar2);
      }
    }
  }
  return;
}


