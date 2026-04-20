// Original: getStrategicAreaOfCategory
// Cleaned: getStrategicAreaOfCategory
// Address: 0x0864D180


/* dice::bf::ai::AIStrategicObjectManager::getStrategicAreaOfCategory(int, int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicAreaOfCategory
          (AIStrategicObjectManager *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2))) {
    piVar1 = *(int **)(*(int *)(*(int *)(this + 0x10) + param_2 * 0xc) + param_1 * 4);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(piVar1), iVar2 == 0)) {
      return *(undefined4 *)(param_1 * 4 + *(int *)(param_2 * 0xc + *(int *)(this + 0x10)));
    }
  }
  return 0;
}

