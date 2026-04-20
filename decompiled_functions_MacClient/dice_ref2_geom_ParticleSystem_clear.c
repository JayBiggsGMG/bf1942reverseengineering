/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::clear
 * Entry: 0031e344
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::clear() */

void __thiscall dice::ref2::geom::ParticleSystem::clear(ParticleSystem *this)

{
  ParticleSystem *pPVar1;
  Particle *this_00;
  
  for (pPVar1 = *(ParticleSystem **)(this + 0x80); pPVar1 != this + 0x7c;
      pPVar1 = *(ParticleSystem **)(pPVar1 + 4)) {
    this_00 = *(Particle **)(pPVar1 + 8);
    if (this_00 != (Particle *)0x0) {
      Particle::~Particle(this_00);
      (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this_00);
    }
  }
  std::__list_imp<void_const*,std::allocator<void_const*>>::resize
            ((__list_imp<void_const*,std::allocator<void_const*>> *)(this + 0x78),0);
  return;
}


