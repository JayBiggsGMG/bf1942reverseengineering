// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081E79F0


/* dice::ref2::world::DecalEmitter::queryInterface(unsigned int) const */

DecalEmitter * __thiscall
dice::ref2::world::DecalEmitter::queryInterface(DecalEmitter *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IDecalEmitter)) {
    this = (DecalEmitter *)((uint)(this + 4) & (param_1 != IID_IObjectComponent) - 1);
  }
  return this;
}

