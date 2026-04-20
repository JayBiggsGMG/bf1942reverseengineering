// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083287D0


/* dice::ref2::world::SeatObjectTemplate::queryInterface(unsigned int) const */

SeatObjectTemplate * __thiscall
dice::ref2::world::SeatObjectTemplate::queryInterface(SeatObjectTemplate *this,uint param_1)

{
  SeatObjectTemplate *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
      (pSVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) &&
     (pSVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pSVar1 = (SeatObjectTemplate *)((uint)(this + 0x150) & (param_1 != IID_ISeatObjectTemplate) - 1)
    ;
  }
  return pSVar1;
}

