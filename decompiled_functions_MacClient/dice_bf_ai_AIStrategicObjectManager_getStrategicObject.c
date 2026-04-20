/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getStrategicObject
 * Entry: 0061fba0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getStrategicObject(int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicObject
          (AIStrategicObjectManager *this,int param_1)

{
  if ((-1 < param_1) && ((uint)param_1 < *(uint *)(this + 8))) {
    return *(undefined4 *)(*(int *)(this + 4) + param_1 * 4);
  }
  return 0;
}


