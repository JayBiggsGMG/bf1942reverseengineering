// Original: EffectBundle
// Cleaned: EffectBundle
// Address: 0x081E7D50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EffectBundle::EffectBundle(dice::ref2::world::EffectBundleTemplate const*) */

void __thiscall
dice::ref2::world::EffectBundle::EffectBundle(EffectBundle *this,EffectBundleTemplate *param_1)

{
  float fVar1;
  int iVar2;
  longdouble lVar3;
  float fVar4;
  uint uVar5;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d3168;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d3254;
  this[0x103] = (EffectBundle)0x0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  if (param_1[0x164] == (EffectBundleTemplate)0x0) {
    lVar3 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x158),
                       *(undefined4 *)(param_1 + 0x15c),*(undefined4 *)(param_1 + 0x160));
    goto LAB_081e7e25;
  }
  fVar1 = *(float *)(param_1 + 0x15c);
  iVar2 = *(int *)(param_1 + 0x158);
  fVar4 = *(float *)(param_1 + 0x160);
  if (iVar2 == 1) {
    iVar2 = Random::getRaw((Random *)&Rand);
    lVar3 = ((longdouble)fVar4 - (longdouble)fVar1) *
            (longdouble)(int)((iVar2 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_081e7e87:
    lVar3 = lVar3 + (longdouble)fVar1;
  }
  else if (iVar2 < 2) {
    lVar3 = (longdouble)fVar1;
    if (iVar2 != 0) goto LAB_081e7de0;
  }
  else if (iVar2 == 2) {
    iVar2 = Random::getRaw((Random *)&Rand);
    fVar4 = logf((float)(int)((iVar2 >> 7 | 1U) + 1) * _DAT_08678f10);
    lVar3 = (longdouble)-fVar1 * (longdouble)fVar4;
  }
  else {
    if (iVar2 == 3) {
      lVar3 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar3 = lVar3 * (longdouble)fVar4;
      goto LAB_081e7e87;
    }
LAB_081e7de0:
    lVar3 = (longdouble)0;
  }
  iVar2 = Random::getRaw((Random *)&Rand);
  lVar3 = (longdouble)(float)lVar3;
  if ((float)(int)((iVar2 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar3 = -lVar3;
  }
LAB_081e7e25:
  *(float *)(this + 0x108) = (float)lVar3;
  if (((longdouble)0 < lVar3) || ((longdouble)0 <= (longdouble)*(float *)(param_1 + 0x150))) {
    uVar5 = 0x1000;
  }
  else {
    uVar5 = 1;
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,uVar5,0);
  return;
}

