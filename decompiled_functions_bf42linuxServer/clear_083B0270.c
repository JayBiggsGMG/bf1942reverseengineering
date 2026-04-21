// Original: clear
// Cleaned: clear
// Address: 0x083B0270


/* dice::ref2::geom::ParticleSystem::clear() */

void __thiscall dice::ref2::geom::ParticleSystem::clear(ParticleSystem *this)

{
  Particle *this_00;
  Particle *local_30;
  int *local_2c;
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x78);
  local_2c = *(int **)(this + 0x78);
  if (local_1c != local_2c) {
    do {
      this_00 = (Particle *)local_1c[2];
      if (this_00 != (Particle *)0x0) {
        Particle::~Particle(this_00);
        (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this_00);
        local_2c = *(int **)(this + 0x78);
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != local_2c);
  }
  local_30 = (Particle *)0x0;
  std::
  list<dice::ref2::geom::ParticleSystem::Particle*,std::allocator<dice::ref2::geom::ParticleSystem::Particle*>>
  ::resize((list<dice::ref2::geom::ParticleSystem::Particle*,std::allocator<dice::ref2::geom::ParticleSystem::Particle*>>
            *)(this + 0x78),0,&local_30);
  return;
}

