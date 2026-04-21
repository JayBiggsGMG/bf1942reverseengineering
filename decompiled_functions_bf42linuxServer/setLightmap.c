// Original: setLightmap
// Cleaned: setLightmap
// Address: 0x083B03E0


/* dice::ref2::geom::ParticleSystem::setLightmap(dice::ref2::rend::ITexture*) */

void __thiscall
dice::ref2::geom::ParticleSystem::setLightmap(ParticleSystem *this,ITexture *param_1)

{
  *(ITexture **)(this + 0xb4) = param_1;
  return;
}

