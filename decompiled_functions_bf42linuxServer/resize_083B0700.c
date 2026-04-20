// Original: resize
// Cleaned: resize
// Address: 0x083B0700


/* std::list<dice::ref2::geom::ParticleSystem::Particle*,
   std::allocator<dice::ref2::geom::ParticleSystem::Particle*> >::resize(unsigned int,
   dice::ref2::geom::ParticleSystem::Particle* const&) */

void __thiscall
std::
list<dice::ref2::geom::ParticleSystem::Particle*,std::allocator<dice::ref2::geom::ParticleSystem::Particle*>>
::resize(list<dice::ref2::geom::ParticleSystem::Particle*,std::allocator<dice::ref2::geom::ParticleSystem::Particle*>>
         *this,uint param_1,Particle **param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *local_5c [4];
  undefined4 *local_4c [4];
  undefined4 *local_3c [4];
  undefined4 *local_2c;
  
  uVar2 = 0;
  local_4c[0] = *(undefined4 **)this;
  local_2c = (undefined4 *)*local_4c[0];
  while( true ) {
    bVar1 = false;
    if ((local_2c != local_4c[0]) && (uVar2 < param_1)) {
      bVar1 = true;
    }
    if (!bVar1) break;
    local_2c = (undefined4 *)*local_2c;
    uVar2 = uVar2 + 1;
  }
  local_3c[0] = local_4c[0];
  if (uVar2 == param_1) {
    local_5c[0] = local_2c;
    erase(local_3c,this,local_5c,local_4c);
  }
  else {
    local_5c[0] = local_4c[0];
    _M_fill_insert(this,local_4c,param_1 - uVar2,param_2);
  }
  return;
}

