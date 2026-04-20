// Original: getClosestObject
// Cleaned: getClosestObject
// Address: 0x0864D470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicObjectManager::getClosestObject(dice::ref2::Vec3 const&, int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getClosestObject
          (AIStrategicObjectManager *this,Vec3 *param_1,int param_2)

{
  undefined4 *puVar1;
  longdouble lVar2;
  float local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_1c = _DAT_086648ec;
  for (puVar1 = *(undefined4 **)(this + 4); puVar1 != *(undefined4 **)(this + 8);
      puVar1 = puVar1 + 1) {
    lVar2 = (longdouble)(**(code **)(*(int *)*puVar1 + 0x58))((int *)*puVar1,param_1,param_2,puVar1)
    ;
    if ((longdouble)local_1c < lVar2) {
      local_1c = (float)lVar2;
      local_18 = *puVar1;
    }
  }
  return local_18;
}

