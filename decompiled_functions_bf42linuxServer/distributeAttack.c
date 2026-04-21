// Original: distributeAttack
// Cleaned: distributeAttack
// Address: 0x0863ACE0


/* dice::bf::ai::SAI::distributeAttack() */

void __thiscall dice::bf::ai::SAI::distributeAttack(SAI *this)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  vector *pvVar3;
  
  iVar1 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
  if (iVar1 != 0) {
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar1 = AIStrategicObjectManager::getNumberOfCategories(this_00);
    if (iVar1 == 0) {
      pvVar3 = (vector *)AIStrategicObjectManager::getStrategicObjects(this_00);
      categoryDistributeAttack(this,pvVar3);
    }
    else {
      iVar1 = 0;
      while( true ) {
        iVar2 = AIStrategicObjectManager::getNumberOfCategories(this_00);
        if (iVar2 <= iVar1) break;
        pvVar3 = (vector *)AIStrategicObjectManager::getStrategicObjectsOfCategory(this_00,iVar1);
        categoryDistributeAttack(this,pvVar3);
        iVar1 = iVar1 + 1;
      }
    }
  }
  return;
}

