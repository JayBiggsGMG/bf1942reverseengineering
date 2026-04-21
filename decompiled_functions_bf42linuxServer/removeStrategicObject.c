// Original: removeStrategicObject
// Cleaned: removeStrategicObject
// Address: 0x0864D3F0


/* dice::bf::ai::AIStrategicObjectManager::removeStrategicObject(int) */

int __thiscall
dice::bf::ai::AIStrategicObjectManager::removeStrategicObject
          (AIStrategicObjectManager *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 < 0) || ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2) <= (uint)param_1)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 * 4 + *(int *)(this + 4));
    uVar1 = *(uint *)(iVar2 + 0xf8);
    if ((-1 < (int)uVar1) &&
       (uVar1 < (uint)((*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) * -0x55555555))) {
      *(undefined4 *)(param_1 * 4 + *(int *)(*(int *)(this + 0x10) + uVar1 * 0xc)) = 0;
    }
  }
  return iVar2;
}

