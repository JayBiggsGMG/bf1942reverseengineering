// Original: calcInvItensity
// Cleaned: calcInvItensity
// Address: 0x081E9F80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Emitter::calcInvItensity(dice::ref2::world::EmitterTemplate const*, float)
   const */

longdouble __thiscall
dice::ref2::world::Emitter::calcInvItensity(Emitter *this,EmitterTemplate *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  double __value;
  float fVar3;
  int iVar4;
  int iVar5;
  longdouble lVar6;
  float fVar7;
  float local_15c;
  
  if (_DAT_08665f9c <= *(float *)(param_1 + 0x144)) {
    local_15c = param_2 / *(float *)(param_1 + 0x144);
  }
  else {
    local_15c = 1.0;
  }
  fVar3 = (*(float *)(this + 0x110) / *(float *)(this + 0x10c)) * _DAT_086644ac;
  iVar5 = (int)ROUND(fVar3);
  fVar3 = fVar3 - (float)iVar5;
  fVar1 = *(float *)(bf::setup + 0x24c);
  if (param_1[0x180] == (EmitterTemplate)0x0) {
    lVar6 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x174),
                       *(undefined4 *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x17c));
    goto LAB_081ea0b3;
  }
  fVar2 = *(float *)(param_1 + 0x178);
  lVar6 = (longdouble)fVar2;
  iVar4 = *(int *)(param_1 + 0x174);
  fVar7 = *(float *)(param_1 + 0x17c);
  if (iVar4 == 1) {
    iVar4 = Random::getRaw((Random *)&Rand);
    lVar6 = ((longdouble)fVar7 - (longdouble)fVar2) *
            (longdouble)(int)((iVar4 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_081ea185:
    lVar6 = lVar6 + (longdouble)fVar2;
  }
  else if (iVar4 < 2) {
    if (iVar4 != 0) goto LAB_081ea064;
  }
  else if (iVar4 == 2) {
    iVar4 = Random::getRaw((Random *)&Rand);
    fVar7 = logf((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10);
    lVar6 = (longdouble)-fVar2 * (longdouble)fVar7;
  }
  else {
    if (iVar4 == 3) {
      lVar6 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar6 = lVar6 * (longdouble)fVar7;
      goto LAB_081ea185;
    }
LAB_081ea064:
    lVar6 = (longdouble)0;
  }
  iVar4 = Random::getRaw((Random *)&Rand);
  lVar6 = (longdouble)(float)lVar6;
  if ((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar6 = -lVar6;
  }
LAB_081ea0b3:
  lVar6 = ((longdouble)fVar3 * (longdouble)*(float *)(param_1 + iVar5 * 4 + 400) +
          ((longdouble)1 - (longdouble)fVar3) * (longdouble)*(float *)(param_1 + iVar5 * 4 + 0x18c))
          * (longdouble)fVar1 * lVar6 * (longdouble)local_15c;
  __value = (double)lVar6;
  iVar5 = finite(__value);
  fVar1 = (float)lVar6;
  if (iVar5 == 0) {
    __value = 100.0;
    fVar1 = _DAT_086644ac;
  }
  if (_DAT_0867d980 <= ABS(__value)) {
    lVar6 = ABS((longdouble)1 / (longdouble)fVar1);
  }
  else {
    lVar6 = (longdouble)_DAT_086644ac;
  }
  return lVar6;
}

