// Original: randomizePos
// Cleaned: randomizePos
// Address: 0x0864BA50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicObject::randomizePos(int, float, dice::ref2::Vec2&) */

void __thiscall
dice::bf::ai::AIStrategicObject::randomizePos
          (AIStrategicObject *this,int param_1,float param_2,Vec2 *param_3)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  longdouble lVar4;
  longdouble lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  
  uVar9 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar9 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar9 = uVar1 + 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = uVar1;
  }
  uVar6 = (uVar9 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = uVar1 + 0x80000001;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = uVar1;
  }
  fVar7 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10;
  lVar10 = (longdouble)(**(code **)(*(int *)this + 100))(this,param_1);
  lVar11 = (longdouble)(**(code **)(*(int *)this + 100))(this,param_1);
  lVar4 = (longdouble)_DAT_086648e8;
  uVar9 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar9 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar9 = uVar1 + 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = uVar1;
  }
  uVar6 = (uVar9 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = iVar2 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar2;
  }
  fVar8 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10;
  lVar12 = (longdouble)(**(code **)(*(int *)this + 0x68))(this,param_1);
  lVar13 = (longdouble)(**(code **)(*(int *)this + 0x68))(this,param_1);
  lVar5 = (longdouble)_DAT_086648e8;
  fVar3 = *(float *)(this + param_1 * 8 + 0x80);
  *(float *)param_3 =
       (float)((longdouble)(float)(lVar10 * (longdouble)fVar7 * (longdouble)param_2) -
              lVar11 * lVar4) + *(float *)(this + param_1 * 8 + 0x7c);
  *(float *)(param_3 + 4) =
       (float)((longdouble)fVar3 +
              ((longdouble)(float)((longdouble)fVar8 * lVar12 * (longdouble)param_2) -
              lVar13 * lVar5));
  return;
}

