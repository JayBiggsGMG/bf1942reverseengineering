// Original: distributeDefence
// Cleaned: distributeDefence
// Address: 0x0863A390


/* dice::bf::ai::SAI::distributeDefence() */

void __thiscall dice::bf::ai::SAI::distributeDefence(SAI *this)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  vector *pvVar3;
  
  iVar1 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
  if (iVar1 != 0) {
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar1 = AIStrategicObjectManager::getNumberOfCategories(this_00);
    if (iVar1 == 0) {
      pvVar3 = (vector *)AIStrategicObjectManager::getStrategicObjects(this_00);
      categoryDistributeDefence(this,pvVar3);
    }
    else {
      iVar1 = 0;
      while( true ) {
        iVar2 = AIStrategicObjectManager::getNumberOfCategories(this_00);
        if (iVar2 <= iVar1) break;
        pvVar3 = (vector *)AIStrategicObjectManager::getStrategicObjectsOfCategory(this_00,iVar1);
        categoryDistributeDefence(this,pvVar3);
        iVar1 = iVar1 + 1;
      }
    }
  }
  return;
}

