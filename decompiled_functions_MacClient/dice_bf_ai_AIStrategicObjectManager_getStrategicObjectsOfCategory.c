/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getStrategicObjectsOfCategory
 * Entry: 0061fc8c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getStrategicObjectsOfCategory(int) const */

longlong __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicObjectsOfCategory
          (AIStrategicObjectManager *this,int param_1)

{
  return (ulonglong)*(uint *)(this + 0x10) + (longlong)param_1 * 0xc;
}


