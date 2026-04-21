// Original: getNumParticlesInParticleSystem
// Cleaned: getNumParticlesInParticleSystem
// Address: 0x083B0310


/* dice::ref2::geom::ParticleSystem::getNumParticlesInParticleSystem() */

int __thiscall
dice::ref2::geom::ParticleSystem::getNumParticlesInParticleSystem(ParticleSystem *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x78);
      puVar1 != *(undefined4 **)(this + 0x78); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

