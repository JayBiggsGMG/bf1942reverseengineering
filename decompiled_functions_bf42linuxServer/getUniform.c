// Original: getUniform
// Cleaned: getUniform
// Address: 0x0838F670


/* dice::ref2::geom::BSpline::getUniform(float, dice::ref2::geom::SplineCoherence*) const */

longdouble __thiscall
dice::ref2::geom::BSpline::getUniform(BSpline *this,float param_1,SplineCoherence *param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longdouble lVar6;
  longdouble lVar7;
  BSpline *pBVar8;
  int local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  if (param_2 == (SplineCoherence *)0x0) goto LAB_0838f784;
  pBVar8 = (BSpline *)param_1;
  lVar6 = (longdouble)getValidParameter(this,param_1);
  param_1 = (float)lVar6;
  fVar1 = *(float *)(param_2 + 8);
  if (ABS(lVar6 - (longdouble)fVar1) <= lVar6) {
    lVar7 = (longdouble)(**(code **)(*(int *)this + 4))(this);
    if (lVar7 - (longdouble)param_1 < (longdouble)(float)ABS(lVar6 - (longdouble)fVar1)) {
      iVar2 = (**(code **)(*(int *)this + 0x1c))(this);
      uVar3 = iVar2 * *(int *)(this + 0xc) - 1;
    }
    else {
      if (*(float *)(param_2 + 8) <= param_1) {
        pBVar8 = *(BSpline **)(param_2 + 4);
        uVar3 = getLengthSample(this,(float)pBVar8);
        local_38 = 1;
        goto LAB_0838f6bc;
      }
      pBVar8 = *(BSpline **)(param_2 + 4);
      uVar3 = getLengthSample(this,(float)pBVar8);
    }
    local_38 = -1;
  }
  else {
    uVar3 = 0;
    local_38 = 1;
  }
LAB_0838f6bc:
  local_3c = 0;
  local_34 = 0.0;
  local_30 = 0.0;
  iVar2 = (**(code **)(*(int *)this + 0x1c))(this);
  uVar5 = *(int *)(this + 0xc) * iVar2;
  while (-1 < (int)uVar3) {
    if ((int)uVar5 <= (int)uVar3) {
LAB_0838f76a:
      if ((-1 < (int)uVar3) &&
         (iVar2 = (**(code **)(*(int *)this + 0x1c))(this,pBVar8),
         (int)uVar3 < iVar2 * *(int *)(this + 0xc))) {
        lVar6 = ((longdouble)param_1 - (longdouble)local_34) /
                ((longdouble)local_30 - (longdouble)local_34);
        return ((longdouble)(int)uVar3 / (longdouble)*(uint *)(this + 0xc)) *
               ((longdouble)1 - lVar6) +
               ((longdouble)(int)(uVar3 + 1) / (longdouble)*(uint *)(this + 0xc)) * lVar6;
      }
      break;
    }
    pBVar8 = this;
    getLengthInterval((int)&local_2c);
    local_34 = local_2c;
    local_30 = local_28;
    if ((local_2c <= param_1) && (param_1 <= local_28)) goto LAB_0838f76a;
    local_3c = local_3c + 1;
    if (6 < local_3c) break;
    uVar4 = uVar3;
    if ((this[0x18] != (BSpline)0x0) &&
       (((-1 < local_38 || (uVar4 = uVar5, uVar3 != 0)) && (uVar4 = uVar3, 0 < local_38)))) {
      uVar4 = uVar3 | (uVar3 != uVar5 - 1) - 1;
    }
    uVar3 = uVar4 + local_38;
  }
LAB_0838f784:
  lVar6 = (longdouble)getUniformFullBinarySearch(this,param_1);
  return lVar6;
}

