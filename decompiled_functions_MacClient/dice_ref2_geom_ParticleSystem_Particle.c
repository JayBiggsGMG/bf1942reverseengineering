/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::Particle::Particle
 * Entry: 0031df20
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::Particle::Particle(dice::ref2::Vec3 const&, double, double,
   float, float, dice::ref2::Vec3 const&, float, float, float, float, float, float, __bool8,
   dice::ref2::rend::SpriteStateData*, float, float, float) */

void __thiscall
dice::ref2::geom::ParticleSystem::Particle::Particle
          (undefined8 param_2,undefined8 param_3,double param_3_00,double param_4,double param_5,
          double param_6,double param_7,double param_8,double param_9,double param_10,
          double param_11,double param_12,double param_13,Particle *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000038;
  Particle in_stack_00000057;
  undefined4 in_stack_00000058;
  
  uVar2 = param_1[1];
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[2];
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined8 *)(this + 0xc) = param_2;
  *(undefined8 *)(this + 0x14) = param_3;
  *(float *)(this + 0x1c) = (float)param_3_00;
  *(float *)(this + 0x20) = (float)param_4;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  this[0x3b] = (Particle)((byte)this[0x3b] & 0xfe);
  *(undefined ***)(this + 0x30) = &PTR_draw_009140d8;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(undefined4 *)(this + 0x68) = 0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(uint *)(this + 0x38) = *(uint *)(this + 0x38) & 1;
  *(float *)(this + 0x7c) = (float)param_6;
  this[0x80] = in_stack_00000057;
  *(float *)(this + 0x84) = (float)param_8;
  *(float *)(this + 0x88) = (float)param_9;
  *(float *)(this + 0x8c) = (float)param_10;
  *(float *)(this + 0x90) = (float)param_11;
  *(float *)(this + 0x94) = (float)param_12;
  *(float *)(this + 0x98) = (float)param_13;
  uVar2 = in_stack_00000038[1];
  *(undefined4 *)(this + 0x24) = *in_stack_00000038;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(this + 0x2c) = in_stack_00000038[2];
  uVar2 = (**(code **)(*rend::renderer + 0x150))();
  *(undefined4 *)(this + 0xa0) = uVar2;
  *(float *)(this + 0x58) = (float)(param_5 * 0.01745329238474369);
  *(float *)(this + 0x70) = (float)param_7;
  this[0x3b] = (Particle)((byte)this[0x3b] & 0xfe | 1);
  *(undefined4 *)(this + 0x74) = in_stack_00000058;
  return;
}


