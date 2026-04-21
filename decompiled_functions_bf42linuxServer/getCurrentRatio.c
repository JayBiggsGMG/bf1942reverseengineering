// Original: getCurrentRatio
// Cleaned: getCurrentRatio
// Address: 0x08253AE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsEngine::getCurrentRatio() const */

longdouble __thiscall dice::ref2::world::PhysicsEngine::getCurrentRatio(PhysicsEngine *this)

{
  int iVar1;
  uint uVar2;
  longdouble lVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x10))(this);
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 8))(*(int **)(iVar1 + 0x4c),0x8c230);
  uVar2 = iVar1 - 0x1b0U & (iVar1 == 0) - 1;
  lVar3 = ((longdouble)*(int *)(this + 0xbc) / (longdouble)*(int *)(uVar2 + 0x360)) *
          (longdouble)_DAT_086644ac;
  iVar1 = (int)ROUND(lVar3);
  lVar3 = lVar3 - (longdouble)iVar1;
  return ((longdouble)_DAT_08684fe0 * (longdouble)*(float *)(uVar2 + 0x364)) /
         (((longdouble)1 - lVar3) * (longdouble)*(float *)(uVar2 + 0x37c + iVar1 * 4) +
         lVar3 * (longdouble)*(float *)(uVar2 + 0x380 + iVar1 * 4));
}

