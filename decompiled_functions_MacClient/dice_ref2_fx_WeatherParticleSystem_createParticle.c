/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::createParticle
 * Entry: 0035a6f8
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::createParticle(int) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::createParticle(WeatherParticleSystem *this,int param_1)

{
  float fVar1;
  SnowParticle *this_00;
  uint uVar4;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint local_70;
  SnowParticle *local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  local_6c = (SnowParticle *)0x0;
  if (param_1 == 1) {
    this_00 = operator_new(0x24);
    if (this_00 != (SnowParticle *)0x0) {
      RainParticle::RainParticle((RainParticle *)this_00);
    }
  }
  else {
    this_00 = local_6c;
    if (((param_1 < 1) && (-1 < param_1)) &&
       (this_00 = operator_new(0x24), this_00 != (SnowParticle *)0x0)) {
      SnowParticle::SnowParticle(this_00);
    }
  }
  local_6c = this_00;
  if (local_6c != (SnowParticle *)0x0) {
    local_70 = (uint)local_70._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 4,&local_6c,local_70);
    *(WeatherParticleSystem **)(local_6c + 0x20) = this;
    dVar8 = 4503601774854144.0;
    local_68 = 9999999.0;
    dVar9 = 16777216.0;
    local_64 = 9999999.0;
    local_60 = 9999999.0;
    while( true ) {
      dVar7 = (double)_sqrt((double)(local_60 * local_60 + local_68 * local_68 + local_64 * local_64
                                    ));
      fVar1 = *(float *)(this + 0x34);
      if ((float)dVar7 <= fVar1) break;
      uVar5 = ((ulonglong)Rand & 0xffff) * 0x5e30;
      uVar4 = ((int)uVar5 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
      lVar2 = (uVar5 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar4 >> 0xf);
      uVar5 = lVar2 - 0x7fffffff;
      if ((longlong)uVar5 < 0) {
        uVar5 = lVar2 - 0x100000000;
      }
      uVar6 = (uVar5 & 0xffff) * 0x661f;
      uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
      lVar2 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar4 >> 0xf);
      uVar5 = lVar2 - 0x7fffffff;
      if ((longlong)uVar5 < 0) {
        uVar5 = lVar2 - 0x100000000;
      }
      uStack_3c = ((int)uVar5 >> 7 | 1U) + 1 ^ 0x80000000;
      local_40 = 0x43300000;
      uVar6 = (uVar5 & 0xffff) * 0x5e30;
      local_64 = -*(float *)(this + 0x34);
      uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x5e30;
      local_68 = (fVar1 - -fVar1) *
                 (float)((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - dVar8) / dVar9) +
                 -fVar1;
      lVar2 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar4 >> 0xf);
      uVar5 = lVar2 - 0x7fffffff;
      if ((longlong)uVar5 < 0) {
        uVar5 = lVar2 - 0x100000000;
      }
      uVar6 = (uVar5 & 0xffff) * 0x661f;
      uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
      lVar2 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar4 >> 0xf);
      uVar5 = lVar2 - 0x7fffffff;
      if ((longlong)uVar5 < 0) {
        uVar5 = lVar2 - 0x100000000;
      }
      local_38 = 0x43300000;
      uStack_34 = ((int)uVar5 >> 7 | 1U) + 1 ^ 0x80000000;
      uVar6 = (uVar5 & 0xffff) * 0x5e30;
      local_60 = -*(float *)(this + 0x34);
      uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x5e30;
      local_64 = (*(float *)(this + 0x34) - local_64) *
                 (float)((double)(float)((double)CONCAT44(0x43300000,uStack_34) - dVar8) / dVar9) +
                 local_64;
      lVar2 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar4 >> 0xf);
      uVar5 = lVar2 - 0x7fffffff;
      if ((longlong)uVar5 < 0) {
        uVar5 = lVar2 - 0x100000000;
      }
      uVar6 = (uVar5 & 0xffff) * 0x661f;
      uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
      lVar2 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar4 >> 0xf);
      lVar3 = lVar2 + -0x7fffffff;
      if (lVar3 < 0) {
        lVar3 = lVar2 + -0x100000000;
      }
      Rand = (uint)lVar3;
      local_30 = 0x43300000;
      uStack_2c = ((int)Rand >> 7 | 1U) + 1 ^ 0x80000000;
      local_60 = (*(float *)(this + 0x34) - local_60) *
                 (float)((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - dVar8) / dVar9) +
                 local_60;
    }
    local_68 = local_68 * *(float *)(this + 0x88);
    local_64 = local_64 * *(float *)(this + 0x8c);
    local_60 = local_60 * *(float *)(this + 0x90);
    *(float *)(local_6c + 4) = local_68;
    *(float *)(local_6c + 8) = local_64;
    *(float *)(local_6c + 0xc) = local_60;
    (*(code *)**(undefined4 **)local_6c)();
    *(float *)(this + 0x20) = 0.0;
    *(float *)(this + 0x24) = 0.0;
    *(float *)(this + 0x28) = 0.0;
    *(float *)(this + 0x14) = 0.0;
    *(float *)(this + 0x18) = 0.0;
    *(float *)(this + 0x1c) = 0.0;
  }
  return;
}


