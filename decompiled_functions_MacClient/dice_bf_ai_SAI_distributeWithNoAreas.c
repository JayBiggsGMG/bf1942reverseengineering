/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::distributeWithNoAreas
 * Entry: 00625770
 * Naming: semantic
 */


/* dice::bf::ai::SAI::distributeWithNoAreas() */

void __thiscall dice::bf::ai::SAI::distributeWithNoAreas(SAI *this)

{
  AIStrategicObjectManager *this_00;
  int iVar1;
  vector *pvVar2;
  int iVar3;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getNumberOfCategories(this_00);
  if (iVar1 == 0) {
    pvVar2 = (vector *)AIStrategicObjectManager::getStrategicObjects(this_00);
    categoryDistributeWithNoAreas(this,pvVar2);
  }
  else {
    for (iVar1 = 0; iVar3 = AIStrategicObjectManager::getNumberOfCategories(this_00), iVar1 < iVar3;
        iVar1 = iVar1 + 1) {
      pvVar2 = (vector *)AIStrategicObjectManager::getStrategicObjectsOfCategory(this_00,iVar1);
      categoryDistributeWithNoAreas(this,pvVar2);
    }
  }
  return;
}


