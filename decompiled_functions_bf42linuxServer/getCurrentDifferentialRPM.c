// Original: getCurrentDifferentialRPM
// Cleaned: getCurrentDifferentialRPM
// Address: 0x08253A00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsEngine::getCurrentDifferentialRPM(float) const */

longdouble __thiscall
dice::ref2::world::PhysicsEngine::getCurrentDifferentialRPM(PhysicsEngine *this,float param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  longdouble lVar5;
  
  iVar2 = (**(code **)(*(int *)this + 0x10))(this);
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c),0x8c230);
  fVar1 = *(float *)(this + 0xa0);
  piVar4 = (int *)(iVar2 - 0x1b0U & (iVar2 == 0) - 1);
  uVar3 = (**(code **)(*piVar4 + 0xa0))(piVar4);
  lVar5 = (longdouble)fVar1;
  if ((uVar3 & 4) != 0) {
    if (0.0 <= param_1) {
      if (param_1 <= 0.0) {
        return (longdouble)fVar1;
      }
      lVar5 = (longdouble)1 - (longdouble)_DAT_086727d0 * (longdouble)*(float *)(this + 0xb0);
    }
    else {
      lVar5 = (longdouble)_DAT_086727d0 * (longdouble)*(float *)(this + 0xb0) + (longdouble)1;
    }
    lVar5 = lVar5 * (longdouble)*(float *)(this + 0xa0);
    if (lVar5 < (longdouble)_DAT_086648ec) {
      lVar5 = (longdouble)_DAT_086648ec;
    }
    if ((longdouble)1 < lVar5) {
      lVar5 = (longdouble)1;
    }
  }
  return lVar5;
}

