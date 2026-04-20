// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083B16C0


/* dice::ref2::geom::ParticleSystemTemplate::createGeometry() */

ParticleSystem * __thiscall
dice::ref2::geom::ParticleSystemTemplate::createGeometry(ParticleSystemTemplate *this)

{
  undefined4 *puVar1;
  char cVar2;
  ParticleSystem *this_00;
  int iVar3;
  ParticleSystem *local_10;
  
  if ((this[0x1c] == (ParticleSystemTemplate)0x0) && (cVar2 = build(this), cVar2 == '\0')) {
    return (ParticleSystem *)0x0;
  }
  this_00 = (ParticleSystem *)
            (**(code **)(*ParticleSystem::m_particleSystemMemoryPool + 0xc))
                      (ParticleSystem::m_particleSystemMemoryPool,0xc0);
  ParticleSystem::ParticleSystem(this_00,this);
  puVar1 = *(undefined4 **)(this + 0x10);
  local_10 = this_00;
  if (puVar1 == *(undefined4 **)(this + 0x14)) {
    std::vector<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
    ::_M_insert_aux((vector<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
                     *)(this + 0xc),*(undefined4 *)(this + 0x10),&local_10,this_00);
  }
  else {
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = this_00;
      iVar3 = *(int *)(this + 0x10);
    }
    *(int *)(this + 0x10) = iVar3 + 4;
  }
  return local_10;
}

