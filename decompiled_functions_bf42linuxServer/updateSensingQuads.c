// Original: updateSensingQuads
// Cleaned: updateSensingQuads
// Address: 0x08535E70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updateSensingQuads() */

void __thiscall dice::bf::ai::BotMain::updateSensingQuads(BotMain *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float __x;
  char cVar5;
  int iVar6;
  uint uVar7;
  longdouble lVar8;
  float fVar9;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar7 = 0;
  fVar1 = _DAT_086648e8 *
          (float)(&::(anonymous_namespace)::tweak_frustumUpdateAngle)
                 [(*(int *)(this + 0xf4) * 3 + *(int *)(this + 0x10c)) * 2];
  iVar6 = AIPlayer::getCameraTransformation(*(AIPlayer **)(this + 0xa0));
  local_1c = *(undefined4 *)(iVar6 + 0x20);
  local_18 = *(undefined4 *)(iVar6 + 0x24);
  local_14 = *(undefined4 *)(iVar6 + 0x28);
  do {
    lVar8 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    *(float *)(this + uVar7 * 4 + 0x1f0) =
         (float)((lVar8 - (longdouble)*(float *)(this + 0x210)) +
                (longdouble)*(float *)(this + uVar7 * 4 + 0x1f0));
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
  lVar8 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(this + 0x210) = (float)lVar8;
  cVar5 = ::(anonymous_namespace)::computeQuadrants
                    (&local_2c,&local_28,&local_24,&local_20,(Vec3 *)&local_1c);
  if (cVar5 != '\0') {
    fVar2 = 0.0;
    fVar3 = 1.0;
    if ((0.0 <= local_24) && (fVar2 = fVar3, local_24 <= 1.0)) {
      fVar2 = local_24;
    }
    if ((fVar2 <= 1.0) && (fVar3 = fVar2, fVar2 < _DAT_086648ec)) {
      fVar3 = _DAT_086648ec;
    }
    local_24 = acosf(fVar3);
    fVar9 = _DAT_08674bbc;
    fVar3 = 0.0;
    fVar2 = fVar1 - local_24;
    if (fVar2 <= 0.0) {
      fVar2 = _DAT_08674bbc + fVar2;
    }
    else {
      iVar6 = local_2c + -1;
      if (iVar6 < 0) {
        iVar6 = 4 - iVar6 % 4;
      }
      else {
        iVar6 = iVar6 % 4;
      }
      *(float *)(this + iVar6 * 4 + 0x1f0) =
           (1.0 - fVar2 / _DAT_08674bbc) * *(float *)(this + iVar6 * 4 + 0x1f0);
      fVar2 = fVar9;
    }
    __x = 1.0;
    fVar4 = fVar1 - (fVar9 - local_24);
    if (fVar4 <= 0.0) {
      fVar2 = fVar4 + fVar2;
    }
    else {
      iVar6 = local_2c + 1;
      if (iVar6 < 0) {
        iVar6 = 4 - iVar6 % 4;
      }
      else {
        iVar6 = iVar6 % 4;
      }
      *(float *)(this + iVar6 * 4 + 0x1f0) =
           (1.0 - fVar4 / fVar9) * *(float *)(this + iVar6 * 4 + 0x1f0);
    }
    *(float *)(this + local_2c * 4 + 0x1f0) =
         (1.0 - fVar2 / fVar9) * *(float *)(this + local_2c * 4 + 0x1f0);
    if ((0.0 <= local_20) && (fVar3 = __x, local_20 <= 1.0)) {
      fVar3 = local_20;
    }
    if ((fVar3 <= 1.0) && (__x = fVar3, fVar3 < _DAT_086648ec)) {
      __x = _DAT_086648ec;
    }
    fVar9 = acosf(__x);
    fVar3 = _DAT_08674bbc;
    fVar2 = fVar1 - fVar9;
    if (fVar2 <= 0.0) {
      fVar2 = _DAT_08674bbc + fVar2;
    }
    else {
      iVar6 = local_28 + -5;
      if (iVar6 < 0) {
        iVar6 = 4 - iVar6 % 4;
      }
      else {
        iVar6 = iVar6 % 4;
      }
      *(float *)(this + iVar6 * 4 + 0x200) =
           (1.0 - fVar2 / _DAT_08674bbc) * *(float *)(this + iVar6 * 4 + 0x200);
      fVar2 = fVar3;
    }
    fVar1 = fVar1 - (fVar3 - fVar9);
    if (fVar1 <= 0.0) {
      fVar2 = fVar2 + fVar1;
    }
    else {
      iVar6 = local_28 + -3;
      if (iVar6 < 0) {
        iVar6 = 4 - iVar6 % 4;
      }
      else {
        iVar6 = iVar6 % 4;
      }
      *(float *)(this + iVar6 * 4 + 0x200) =
           (1.0 - fVar1 / fVar3) * *(float *)(this + iVar6 * 4 + 0x200);
    }
    *(float *)(this + local_28 * 4 + 0x1f0) =
         (1.0 - fVar2 / fVar3) * *(float *)(this + local_28 * 4 + 0x1f0);
  }
  return;
}

