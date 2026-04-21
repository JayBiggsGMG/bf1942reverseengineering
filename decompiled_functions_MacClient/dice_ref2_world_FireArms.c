/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::FireArms
 * Entry: 000e4b50
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::FireArms(dice::ref2::world::FireArmsTemplate const*) */

void __thiscall dice::ref2::world::FireArms::FireArms(FireArms *this,FireArmsTemplate *param_1)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  
  lVar5 = (longlong)(int)param_1;
  lVar3 = (longlong)(int)this;
  AnimatedBundle::AnimatedBundle((AnimatedBundle *)this,(AnimatedBundleTemplate *)param_1);
  iVar2 = *(int *)(param_1 + 1000);
  *(undefined ***)this = &PTR_addRef_008fd708;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fd7c8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fd820;
  *(undefined4 *)(this + 0x16c) = 1;
  *(float *)(this + 0x170) = 0.0;
  *(float *)(this + 0x174) = 0.0;
  *(float *)(this + 0x178) = 0.0;
  *(float *)(this + 0x17c) = 0.0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(undefined4 *)(this + 0x1b0) = 1;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(float *)(this + 0x1d0) = -1.0;
  *(float *)(this + 0x1d4) = -1.0;
  *(float *)(this + 0x1d8) = -1.0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(float *)(this + 0x1fc) = 0.0;
  *(float *)(this + 0x200) = 0.0;
  this[0x204] = (FireArms)0x0;
  *(float *)(this + 0x208) = 0.0;
  *(float *)(this + 0x20c) = 0.0;
  *(float *)(this + 0x210) = 0.0;
  this[0x214] = (FireArms)0x0;
  this[0x215] = (FireArms)0x0;
  *(float *)(this + 0x218) = 0.0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(float *)(this + 0x238) = 0.0;
  *(float *)(this + 0x23c) = 1.0;
  *(float *)(this + 0x240) = 0.0;
  *(undefined4 *)(this + 0x24c) = 0x759dc150;
  this[0x250] = (FireArms)0x0;
  *(float *)(this + 0x254) = 0.0;
  *(float *)(this + 600) = 0.0;
  this[0x25c] = (FireArms)0x1;
  *(float *)(this + 0x260) = 0.0;
  *(float *)(this + 0x264) = 0.0;
  *(float *)(this + 0x268) = 0.0;
  *(undefined4 *)(this + 0x294) = 0;
  *(undefined4 *)(this + 0x298) = 0;
  this[0x29c] = (FireArms)0x0;
  this[0x29d] = (FireArms)0x0;
  this[0x29e] = (FireArms)0x0;
  this[0x29f] = (FireArms)0x1;
  this[0x2a4] = (FireArms)0x0;
  this[0x2a5] = (FireArms)0x0;
  this[0x2a6] = (FireArms)0x1;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 0x2ac);
    *(undefined4 *)(this + 0x188) = 0;
    if (iVar2 == -1) {
      local_48 = local_48 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar3 + 0x184,lVar5 + 0x2a0,local_48);
    }
    else {
      if (param_1[0x2a4] != (FireArmsTemplate)0x0) {
        local_50 = local_50 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar3 + 0x184,&DAT_008fc608,local_50);
      }
      iVar2 = *(int *)(param_1 + 0x2ac);
      for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
        local_4c = local_4c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar3 + 0x184,lVar5 + 0x2a0,local_4c);
      }
    }
  }
  else {
    local_44 = local_44 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar3 + 0x184,&DAT_008fc60c,local_44);
  }
  uVar4 = (**(code **)(*(int *)this + 0x138))(lVar3);
  *(undefined4 *)(this + 0x2a0) = uVar4;
  uVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,lVar5 + 0x240);
  *(undefined4 *)(this + 0x19c) = uVar4;
  uVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,lVar5 + 0x24c);
  *(undefined4 *)(this + 0x1a0) = uVar4;
  uVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,lVar5 + 600);
  *(undefined4 *)(this + 0x1a4) = uVar4;
  uVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,lVar5 + 0x264);
  *(undefined4 *)(this + 0x1a8) = uVar4;
  uVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,lVar5 + 0x270);
  *(undefined4 *)(this + 0x1ac) = uVar4;
  if (*(int **)(this + 0x19c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x19c) + 0x38))();
  }
  if (*(int **)(this + 0x1a0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1a0) + 0x38))();
  }
  if (*(int **)(this + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1a4) + 0x38))();
  }
  if (*(int **)(this + 0x1ac) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1ac) + 0x38))();
  }
  if (*(int **)(this + 0x1a8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1a8) + 0x38))();
  }
  initProjectilePool(this);
  *(undefined4 *)(this + 0x1fc) = *(undefined4 *)(param_1 + 0x22c);
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 0x18))();
  }
  fVar1 = *(float *)(param_1 + 0x2b8);
  this[0x22e] = (FireArms)0x1;
  *(float *)(this + 0x234) = 1.0;
  *(float *)(this + 0x230) = 0.0;
  *(float *)(this + 0x23c) = 1.0 / fVar1;
  (**(code **)(*(int *)this + 0x168))(lVar3,0);
  iVar2 = *(int *)(param_1 + 0x28c);
  if (iVar2 == 0) {
    if (param_1[0x2cc] == (FireArmsTemplate)0x0) {
      dVar7 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(param_1 + 0x2c4),
                                 (double)*(float *)(param_1 + 0x2c8),&Rand,
                                 *(undefined4 *)(param_1 + 0x2c0));
    }
    else {
      dVar7 = (double)Random::getUniform((Random *)&Rand);
      if (dVar7 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar8 = (double)fVar1;
      dVar7 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(param_1 + 0x2c4),
                                 (double)*(float *)(param_1 + 0x2c8),&Rand,
                                 *(undefined4 *)(param_1 + 0x2c0));
      dVar7 = (double)(float)(dVar7 * dVar8);
    }
    uVar4 = FUN_007a4420(dVar7);
    *(undefined4 *)(this + 0x21c) = uVar4;
  }
  else {
    if (param_1[0x2cc] == (FireArmsTemplate)0x0) {
      dVar7 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(param_1 + 0x2c4),
                                 (double)*(float *)(param_1 + 0x2c8),&Rand,
                                 *(undefined4 *)(param_1 + 0x2c0));
    }
    else {
      dVar7 = (double)Random::getUniform((Random *)&Rand);
      if (dVar7 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar8 = (double)fVar1;
      dVar7 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(param_1 + 0x2c4),
                                 (double)*(float *)(param_1 + 0x2c8),&Rand,
                                 *(undefined4 *)(param_1 + 0x2c0));
      dVar7 = (double)(float)(dVar7 * dVar8);
    }
    uVar4 = FUN_007a4420((double)(float)(dVar7 * (double)(float)((double)CONCAT44(0x43300000,iVar2)
                                                                - 4503599627370496.0)));
    *(undefined4 *)(this + 0x21c) = uVar4;
  }
  return;
}


