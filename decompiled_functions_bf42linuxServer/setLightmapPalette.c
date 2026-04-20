// Original: setLightmapPalette
// Cleaned: setLightmapPalette
// Address: 0x083B0400


/* dice::ref2::geom::ParticleSystem::setLightmapPalette(dice::ref2::rend::ITexturePalette*) */

void __thiscall
dice::ref2::geom::ParticleSystem::setLightmapPalette(ParticleSystem *this,ITexturePalette *param_1)

{
  *(ITexturePalette **)(this + 0xb8) = param_1;
  return;
}

