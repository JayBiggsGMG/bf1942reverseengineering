// Original: updatePIDRegulator
// Cleaned: updatePIDRegulator
// Address: 0x0837ABF0


/* dice::ref2::Regulator::updatePIDRegulator(float, float) */

longdouble __thiscall
dice::ref2::Regulator::updatePIDRegulator(Regulator *this,float param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  longdouble lVar6;
  longdouble lVar7;
  
  fVar2 = *(float *)(this + 0x24);
  iVar4 = *(int *)(this + 0xa8);
  lVar6 = (longdouble)fVar2 - (longdouble)param_1;
  uVar1 = iVar4 + 1;
  *(uint *)(this + 0xa8) = uVar1;
  lVar7 = lVar6 * (longdouble)param_2;
  *(float *)(this + iVar4 * 4 + 0x28) = (float)lVar7;
  lVar7 = lVar7 + (longdouble)*(float *)(this + 0xb0);
  *(float *)(this + 0xb0) = (float)lVar7;
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = iVar4 + 0x20;
  }
  iVar4 = uVar1 - (uVar5 & 0xffffffe0);
  *(int *)(this + 0xa8) = iVar4;
  if (iVar4 == *(int *)(this + 0xac)) {
    fVar3 = *(float *)(this + iVar4 * 4 + 0x28);
    uVar1 = iVar4 + 1;
    *(uint *)(this + 0xac) = uVar1;
    *(float *)(this + 0xb0) = (float)(lVar7 - (longdouble)fVar3);
    uVar5 = uVar1;
    if ((int)uVar1 < 0) {
      uVar5 = iVar4 + 0x20;
    }
    *(uint *)(this + 0xac) = uVar1 - (uVar5 & 0xffffffe0);
  }
  fVar3 = *(float *)(this + 0x10);
  *(float *)(this + 0x10) = param_1;
  return (((longdouble)1 / (longdouble)*(float *)(this + 0x1c)) *
          (longdouble)*(float *)(this + 0xb0) + lVar6 +
         (-(lVar6 - ((longdouble)fVar2 - (longdouble)fVar3)) * (longdouble)*(float *)(this + 0x20))
         / (longdouble)param_2) * (longdouble)*(float *)(this + 0x18);
}

