// Original: soundPerceptionCalculation
// Cleaned: soundPerceptionCalculation
// Address: 0x0852A300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::soundPerceptionCalculation(unsigned int, dice::bf::ai::Information*) */

bool __thiscall
dice::bf::ai::BotMain::soundPerceptionCalculation(BotMain *this,uint param_1,Information *param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  AIObjectMobile *pAVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  longdouble lVar12;
  longdouble lVar13;
  float local_170;
  float local_16c;
  float local_168;
  int *local_164;
  int *local_160;
  
  local_160 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    local_160 = *(int **)(param_2 + 0x2c);
  }
  local_164 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    local_164 = *(int **)(param_2 + 0x34);
  }
  uVar9 = *(uint *)(this + 0x90);
  uVar8 = uVar9 & 0xffff;
  if (uVar8 != 0) {
    uVar9 = uVar9 >> 0x10;
    iVar5 = *informationManager + uVar8 * 8;
    if (*(ushort *)(iVar5 + -2) == uVar9) {
      piVar11 = *(int **)(iVar5 + -8);
      goto LAB_0852a372;
    }
  }
  piVar11 = (int *)0x0;
LAB_0852a372:
  piVar10 = (int *)0x0;
  if (piVar11 != (int *)0xffffffdc) {
    piVar10 = (int *)piVar11[0xb];
  }
  if (piVar10 == (int *)0x0) {
    local_168 = _DAT_086b4074;
    local_16c = _DAT_08674ba4;
    local_170 = 0.0;
  }
  else {
    pAVar4 = (AIObjectMobile *)
             (**(code **)(**(int **)(piVar10[1] + 0x20) + 0x98))
                       (*(int **)(piVar10[1] + 0x20),2,uVar9,uVar9);
    lVar12 = (longdouble)AIObjectMobile::getHearingProbabilityMax(pAVar4);
    local_168 = (float)lVar12;
    pAVar4 = (AIObjectMobile *)
             (**(code **)(**(int **)(piVar10[1] + 0x20) + 0x98))(*(int **)(piVar10[1] + 0x20),2);
    lVar12 = (longdouble)AIObjectMobile::getHearingProbabilityMin(pAVar4);
    local_16c = (float)lVar12;
    lVar12 = (longdouble)(**(code **)(*piVar10 + 0x1c))(piVar10);
    iVar5 = (**(code **)(**(int **)(piVar10[1] + 0x20) + 0x98))(*(int **)(piVar10[1] + 0x20),2);
    local_170 = (float)lVar12 / *(float *)(*(int *)(iVar5 + 0x14) + 8);
    if (local_170 <= 1.0) {
      local_170 = 1.0;
    }
  }
  pfVar6 = (float *)(**(code **)(**(int **)(param_2 + 0x20) + 0x1c))(*(int **)(param_2 + 0x20));
  pfVar7 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
  fVar1 = SQRT((pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
               (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
               (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]));
  if ((local_164 != (int *)0x0) &&
     (pfVar6 = (float *)(**(code **)(*local_164 + 0x28))(local_164), pfVar6 != (float *)0x0)) {
    lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    lVar13 = (longdouble)(**(code **)((int)*pfVar6 + 0x6c))(pfVar6);
    if (((longdouble)(float)lVar12 - lVar13 < (longdouble)_DAT_08674bc8) &&
       (fVar1 <= *(float *)((int)pfVar6[3] + 0x24))) {
      fVar3 = fVar1 / *(float *)((int)pfVar6[3] + 0x24);
      uVar8 = (::(anonymous_namespace)::g_randomGenerator & 0xffff) * 0x5e30;
      uVar9 = ((int)uVar8 >> 0x10) +
              ((int)::(anonymous_namespace)::g_randomGenerator >> 0x10) * 0x5e30;
      uVar9 = ((int)uVar9 >> 0xf) + (uVar8 & 0xffff) + (uVar9 & 0x7fff) * 0x10000;
      uVar8 = uVar9 + 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = uVar9;
      }
      uVar2 = (uVar8 & 0xffff) * 0x661f;
      uVar9 = ((int)uVar2 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      uVar9 = ((int)uVar9 >> 0xf) + (uVar2 & 0xffff) + (uVar9 & 0x7fff) * 0x10000;
      ::(anonymous_namespace)::g_randomGenerator = uVar9 + 0x80000001;
      if ((int)::(anonymous_namespace)::g_randomGenerator < 0) {
        ::(anonymous_namespace)::g_randomGenerator = uVar9;
      }
      pfVar6 = (float *)((int)::(anonymous_namespace)::g_randomGenerator >> 7 | 1);
      if (((1.0 - fVar3) * local_16c + fVar3 * local_168) * (1.0 - local_170) <
          (float)((int)pfVar6 + 1) * _DAT_08678f10) {
        return true;
      }
    }
  }
  if (local_160 != (int *)0x0) {
    if ((((byte)param_2[6] & 0x40) != 0) &&
       (iVar5 = (**(code **)(**(int **)(param_2 + 0x20) + 0xa0))(*(int **)(param_2 + 0x20)),
       iVar5 - 2U < 2)) {
      return false;
    }
    lVar12 = (longdouble)(**(code **)(*local_160 + 0x24))(local_160);
    if ((longdouble)fVar1 <= lVar12) {
      pAVar4 = (AIObjectMobile *)
               (**(code **)(**(int **)(local_160[1] + 0x20) + 0x98))
                         (*(int **)(local_160[1] + 0x20),2,pfVar6,pfVar6);
      lVar12 = (longdouble)AIObjectMobile::getSoundSphereRadiusMax(pAVar4);
      uVar8 = (::(anonymous_namespace)::g_randomGenerator & 0xffff) * 0x5e30;
      uVar9 = ((int)uVar8 >> 0x10) +
              ((int)::(anonymous_namespace)::g_randomGenerator >> 0x10) * 0x5e30;
      uVar9 = ((int)uVar9 >> 0xf) + (uVar8 & 0xffff) + (uVar9 & 0x7fff) * 0x10000;
      uVar8 = uVar9 + 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = uVar9;
      }
      uVar2 = (uVar8 & 0xffff) * 0x661f;
      uVar9 = ((int)uVar2 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      iVar5 = ((int)uVar9 >> 0xf) + (uVar2 & 0xffff) + (uVar9 & 0x7fff) * 0x10000;
      ::(anonymous_namespace)::g_randomGenerator = iVar5 + -0x7fffffff;
      if ((int)::(anonymous_namespace)::g_randomGenerator < 0) {
        ::(anonymous_namespace)::g_randomGenerator = iVar5;
      }
      return ((longdouble)1 - (longdouble)local_170) *
             (((longdouble)1 - (longdouble)fVar1 / lVar12) * (longdouble)local_16c +
             ((longdouble)fVar1 / lVar12) * (longdouble)local_168) <
             (longdouble)(int)(((int)::(anonymous_namespace)::g_randomGenerator >> 7 | 1U) + 1) *
             (longdouble)_DAT_08678f10;
    }
  }
  return false;
}

