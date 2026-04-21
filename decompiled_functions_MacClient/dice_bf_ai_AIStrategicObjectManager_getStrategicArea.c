/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getStrategicArea
 * Entry: 0061fbcc
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getStrategicArea(int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicArea(AIStrategicObjectManager *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 < 0) || (*(uint *)(this + 8) <= (uint)param_1)) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + param_1 * 4) + 8))();
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(*(int *)(this + 4) + param_1 * 4);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


