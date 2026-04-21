// Original: getStrategicObject
// Cleaned: getStrategicObject
// Address: 0x0864D080


/* dice::bf::ai::AIStrategicObjectManager::getStrategicObject(int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getStrategicObject
          (AIStrategicObjectManager *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2) <= (uint)param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(this + 4) + param_1 * 4);
  }
  return uVar1;
}

