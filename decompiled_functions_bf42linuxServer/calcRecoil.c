// Original: calcRecoil
// Cleaned: calcRecoil
// Address: 0x08285360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::calcRecoil() */

void __thiscall dice::ref2::world::BFSoldier::calcRecoil(BFSoldier *this)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longdouble lVar7;
  float fVar8;
  uint local_20 [4];
  
  local_20[0] = 0x759dc150;
  if (*(int *)(this + 0x3b8) == -1) {
    return;
  }
  iVar3 = (**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8));
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar3 + 0x4c);
  if (*(char *)(iVar3 + 0x330) == '\0') {
    return;
  }
  uVar4 = (**(code **)(*bf::game + 0xa0))(bf::game);
  uVar6 = (uVar4 & 0xffff) * 0x5e30;
  uVar4 = ((int)uVar6 >> 0x10) + ((uVar4 & 0x7fffffff) >> 0x10) * 0x5e30;
  uVar4 = ((int)uVar4 >> 0xf) + (uVar6 & 0xffff) + (uVar4 & 0x7fff) * 0x10000;
  uVar6 = uVar4 + 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = uVar4;
  }
  uVar2 = (uVar6 & 0xffff) * 0x661f;
  uVar4 = ((int)uVar2 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  uVar4 = ((int)uVar4 >> 0xf) + (uVar2 & 0xffff) + (uVar4 & 0x7fff) * 0x10000;
  local_20[0] = uVar4 + 0x80000001;
  if ((int)local_20[0] < 0) {
    local_20[0] = uVar4;
  }
  local_20[0] = local_20[0] & 0x7fffffff;
  if (*(char *)(iVar3 + 0x314) == '\0') {
    lVar7 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)local_20,*(undefined4 *)(iVar3 + 0x308),
                       *(undefined4 *)(iVar3 + 0x30c),*(undefined4 *)(iVar3 + 0x310));
  }
  else {
    fVar8 = *(float *)(iVar3 + 0x310);
    iVar5 = *(int *)(iVar3 + 0x308);
    fVar1 = *(float *)(iVar3 + 0x30c);
    if (iVar5 == 1) {
      iVar5 = Random::getRaw((Random *)local_20);
      lVar7 = ((longdouble)fVar8 - (longdouble)fVar1) *
              (longdouble)(int)((iVar5 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_082856ba:
      lVar7 = (longdouble)fVar1 + lVar7;
    }
    else if (iVar5 < 2) {
      lVar7 = (longdouble)fVar1;
      if (iVar5 != 0) goto LAB_082854ce;
    }
    else if (iVar5 == 2) {
      iVar5 = Random::getRaw((Random *)local_20);
      fVar8 = logf((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10);
      lVar7 = (longdouble)-fVar1 * (longdouble)fVar8;
    }
    else {
      if (iVar5 == 3) {
        lVar7 = (longdouble)Random::getNormal((Random *)local_20);
        lVar7 = lVar7 * (longdouble)fVar8;
        goto LAB_082856ba;
      }
LAB_082854ce:
      lVar7 = (longdouble)0;
    }
    iVar5 = Random::getRaw((Random *)local_20);
    lVar7 = (longdouble)(float)lVar7;
    if ((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar7 = -lVar7;
    }
  }
  *(float *)(this + 0x548) = (float)lVar7;
  if (*(char *)(iVar3 + 0x328) == '\0') {
    lVar7 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)local_20,*(undefined4 *)(iVar3 + 0x31c),
                       *(undefined4 *)(iVar3 + 800),*(undefined4 *)(iVar3 + 0x324));
    goto LAB_082855a2;
  }
  fVar8 = *(float *)(iVar3 + 0x324);
  iVar5 = *(int *)(iVar3 + 0x31c);
  fVar1 = *(float *)(iVar3 + 800);
  if (iVar5 == 1) {
    iVar5 = Random::getRaw((Random *)local_20);
    lVar7 = ((longdouble)fVar8 - (longdouble)fVar1) *
            (longdouble)(int)((iVar5 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_082855e5:
    lVar7 = (longdouble)fVar1 + lVar7;
  }
  else if (iVar5 < 2) {
    lVar7 = (longdouble)fVar1;
    if (iVar5 != 0) goto LAB_0828555e;
  }
  else if (iVar5 == 2) {
    iVar5 = Random::getRaw((Random *)local_20);
    fVar8 = logf((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10);
    lVar7 = (longdouble)-fVar1 * (longdouble)fVar8;
  }
  else {
    if (iVar5 == 3) {
      lVar7 = (longdouble)Random::getNormal((Random *)local_20);
      lVar7 = lVar7 * (longdouble)fVar8;
      goto LAB_082855e5;
    }
LAB_0828555e:
    lVar7 = (longdouble)0;
  }
  iVar5 = Random::getRaw((Random *)local_20);
  lVar7 = (longdouble)(float)lVar7;
  if ((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar7 = -lVar7;
  }
LAB_082855a2:
  *(float *)(this + 0x54c) = (float)lVar7;
  *(uint *)(this + 0x544) = ((*(char *)(iVar3 + 0x331) != '\0') - 1 & 0xfffffff4) + 0x14;
  return;
}

