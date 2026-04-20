// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0805D070


/* dice::bf::BFPlayer::queryInterface(unsigned int) const */

BFPlayer * __thiscall dice::bf::BFPlayer::queryInterface(BFPlayer *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::world::IID_IPlayer)) {
    this = (BFPlayer *)((uint)(this + 8) & (param_1 != ref2::io::IID_INetworkable) - 1);
  }
  return this;
}

