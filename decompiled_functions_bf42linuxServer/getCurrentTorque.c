// Original: getCurrentTorque
// Cleaned: getCurrentTorque
// Address: 0x08253B80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsEngine::getCurrentTorque() const */

longdouble __thiscall dice::ref2::world::PhysicsEngine::getCurrentTorque(PhysicsEngine *this)

{
  longdouble lVar1;
  int iVar2;
  uint uVar3;
  longdouble lVar4;
  
  iVar2 = (**(code **)(*(int *)this + 0x10))(this);
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c),0x8c230);
  lVar1 = (longdouble)1;
  uVar3 = iVar2 - 0x1b0U & (iVar2 == 0) - 1;
  lVar4 = (longdouble)ABS(*(float *)(this + 0xa0));
  if (lVar1 < (longdouble)ABS(*(float *)(this + 0xa0))) {
    lVar4 = lVar1;
  }
  iVar2 = (int)ROUND(lVar4 * (longdouble)_DAT_086644ac);
  lVar4 = lVar4 * (longdouble)_DAT_086644ac - (longdouble)iVar2;
  return ((lVar1 - lVar4) * (longdouble)*(float *)(uVar3 + 0x1bc + iVar2 * 4) +
         lVar4 * (longdouble)*(float *)(uVar3 + 0x1c0 + iVar2 * 4)) *
         (longdouble)*(float *)(uVar3 + 0x368);
}

