// Original: getStrategicArea
// Cleaned: getStrategicArea
// Address: 0x0864D100


/* dice::bf::ai::AIStrategicObjectManager::getStrategicArea(int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicArea(AIStrategicObjectManager *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2))) {
    piVar1 = *(int **)(param_1 * 4 + *(int *)(this + 4));
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 == 0) {
      return *(undefined4 *)(param_1 * 4 + *(int *)(this + 4));
    }
  }
  return 0;
}

