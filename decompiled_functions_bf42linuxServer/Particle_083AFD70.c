// Original: Particle
// Cleaned: Particle
// Address: 0x083AFD70


/* dice::ref2::geom::ParticleSystem::Particle::Particle(dice::ref2::Vec3 const&, double, double,
   float, float, dice::ref2::Vec3 const&, float, float, float, float, float, float, bool,
   dice::ref2::rend::SpriteStateData*, float, float, float) */

void __thiscall
dice::ref2::geom::ParticleSystem::Particle::Particle
          (Particle *this,Vec3 *param_1,double param_2,double param_3,float param_4,float param_5,
          Vec3 *param_6,float param_7,float param_8,float param_9,float param_10,float param_11,
          float param_12,bool param_13,SpriteStateData *param_14,float param_15,float param_16,
          float param_17)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(double *)(this + 0xc) = param_2;
  *(double *)(this + 0x14) = param_3;
  *(float *)(this + 0x1c) = param_4;
  *(float *)(this + 0x20) = param_5;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(float *)(this + 0x34) = param_8;
  this[0x38] = (Particle)param_13;
  *(float *)(this + 0x3c) = param_10;
  *(float *)(this + 0x40) = param_11;
  *(float *)(this + 0x44) = param_12;
  *(float *)(this + 0x48) = param_15;
  *(float *)(this + 0x4c) = param_16;
  *(float *)(this + 0x50) = param_17;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)param_6;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_6 + 8);
  return;
}

