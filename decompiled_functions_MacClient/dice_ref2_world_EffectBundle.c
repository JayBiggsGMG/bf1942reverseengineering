/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::EffectBundle
 * Entry: 00087868
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::EffectBundle(dice::ref2::world::EffectBundleTemplate const*) */

void __thiscall
dice::ref2::world::EffectBundle::EffectBundle(EffectBundle *this,EffectBundleTemplate *param_1)

{
  EffectBundleTemplate EVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  EVar1 = param_1[0x1a4];
  *(undefined ***)this = &PTR_addRef_008f7910;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f79d0;
  this[0x10b] = (EffectBundle)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(float *)(this + 0x114) = 0.0;
  *(float *)(this + 0x118) = 0.0;
  if (EVar1 == (EffectBundleTemplate)0x0) {
    dVar3 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x19c),
                               (double)*(float *)(param_1 + 0x1a0),&Rand,
                               *(undefined4 *)(param_1 + 0x198));
  }
  else {
    dVar3 = (double)Random::getUniform((Random *)&Rand);
    if (dVar3 <= 0.5) {
      fVar2 = -1.0;
    }
    else {
      fVar2 = 1.0;
    }
    dVar4 = (double)fVar2;
    dVar3 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x19c),
                               (double)*(float *)(param_1 + 0x1a0),&Rand,
                               *(undefined4 *)(param_1 + 0x198));
    dVar3 = (double)(float)(dVar3 * dVar4);
  }
  *(float *)(this + 0x110) = (float)dVar3;
  if ((0.0 < (float)dVar3) || (0.0 <= *(float *)(param_1 + 400))) {
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  }
  else {
    (**(code **)(*(int *)this + 0x24))(this,1,0);
  }
  return;
}


