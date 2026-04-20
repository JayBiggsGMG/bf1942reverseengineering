// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08239350


/* dice::ref2::world::PlayerControlObjectNetworkable::queryInterface(unsigned int) const */

PlayerControlObjectNetworkable * __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::queryInterface
          (PlayerControlObjectNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (PlayerControlObjectNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

