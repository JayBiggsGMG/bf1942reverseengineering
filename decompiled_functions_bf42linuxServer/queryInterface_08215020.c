// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08215020


/* dice::ref2::world::SpriteParticleNewTemplate::queryInterface(unsigned int) const */

SpriteParticleNewTemplate * __thiscall
dice::ref2::world::SpriteParticleNewTemplate::queryInterface
          (SpriteParticleNewTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) {
    this = (SpriteParticleNewTemplate *)
           ((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

