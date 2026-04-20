// Original: setUseProjectedLightmaps
// Cleaned: setUseProjectedLightmaps
// Address: 0x083B1A50


/* dice::ref2::geom::ParticleSystemTemplate::setUseProjectedLightmaps(bool) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setUseProjectedLightmaps
          (ParticleSystemTemplate *this,bool param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0xc);
  if (puVar1 != *(undefined4 **)(this + 0x10)) {
    do {
      if (param_1) {
        ParticleSystem::addToProjectedLightmapList((ParticleSystem *)*puVar1);
      }
      else {
        ParticleSystem::removeFromProjectedLightmapList((ParticleSystem *)*puVar1);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(this + 0x10));
  }
  this[0x5e4] = (ParticleSystemTemplate)param_1;
  return;
}

