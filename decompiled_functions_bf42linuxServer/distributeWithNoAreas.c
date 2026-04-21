// Original: distributeWithNoAreas
// Cleaned: distributeWithNoAreas
// Address: 0x0863AA80


/* dice::bf::ai::SAI::distributeWithNoAreas() */

void __thiscall dice::bf::ai::SAI::distributeWithNoAreas(SAI *this)

{
  AIStrategicObjectManager *this_00;
  int iVar1;
  int iVar2;
  vector *pvVar3;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getNumberOfCategories(this_00);
  if (iVar1 == 0) {
    pvVar3 = (vector *)AIStrategicObjectManager::getStrategicObjects(this_00);
    categoryDistributeWithNoAreas(this,pvVar3);
  }
  else {
    iVar1 = 0;
    while( true ) {
      iVar2 = AIStrategicObjectManager::getNumberOfCategories(this_00);
      if (iVar2 <= iVar1) break;
      pvVar3 = (vector *)AIStrategicObjectManager::getStrategicObjectsOfCategory(this_00,iVar1);
      categoryDistributeWithNoAreas(this,pvVar3);
      iVar1 = iVar1 + 1;
    }
  }
  return;
}

