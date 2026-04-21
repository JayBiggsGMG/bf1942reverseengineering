// Original: getStrategicObjectOfCategory
// Cleaned: getStrategicObjectOfCategory
// Address: 0x0864D0B0


/* dice::bf::ai::AIStrategicObjectManager::getStrategicObjectOfCategory(int, int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicObjectOfCategory
          (AIStrategicObjectManager *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2) <= (uint)param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 * 4 + *(int *)(param_2 * 0xc + *(int *)(this + 0x10)));
  }
  return uVar1;
}

