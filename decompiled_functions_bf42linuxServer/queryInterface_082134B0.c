// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082134B0


/* dice::ref2::world::ParticleTemplate::queryInterface(unsigned int) const */

ParticleTemplate * __thiscall
dice::ref2::world::ParticleTemplate::queryInterface(ParticleTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) {
    this = (ParticleTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

