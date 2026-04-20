/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::ParticleSystem
 * Entry: 0031e0a8
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::ParticleSystem(dice::ref2::geom::ParticleSystemTemplate&) */

void __thiscall
dice::ref2::geom::ParticleSystem::ParticleSystem
          (ParticleSystem *this,ParticleSystemTemplate *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967810;
  *(undefined **)this = &DAT_009677d8;
  *(undefined ***)this = &PTR_addRef_00920e90;
  *(undefined4 *)(this + 4) = 1;
  *(ParticleSystemTemplate **)(this + 8) = param_1;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  this[0x2c] = (ParticleSystem)0x1;
  *(float *)(this + 0x30) = 0.0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x78));
  *(undefined4 *)(this + 0x84) = 0;
  *(double *)(this + 0x88) = 0.0;
  *(float *)(this + 0x90) = 0.0;
  *(float *)(this + 0x94) = 0.0;
  *(float *)(this + 0x98) = 0.0;
  *(float *)(this + 0x9c) = 0.0;
  *(float *)(this + 0xa0) = 1.0;
  *(float *)(this + 0xa4) = -1.0;
  *(float *)(this + 0xa8) = 0.0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(float *)(this + 0x34) = 1.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 1.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 1.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 1.0;
  addToList(this);
  if (*(char *)(*(int *)(this + 8) + 0x5f4) != '\0') {
    addToProjectedLightmapList(this);
  }
  return;
}


