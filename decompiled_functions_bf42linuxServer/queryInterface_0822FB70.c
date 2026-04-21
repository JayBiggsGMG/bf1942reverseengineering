// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0822FB70


/* dice::ref2::world::EngineNetworkable::queryInterface(unsigned int) const */

EngineNetworkable * __thiscall
dice::ref2::world::EngineNetworkable::queryInterface(EngineNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (EngineNetworkable *)((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

