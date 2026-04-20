// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08328560


/* dice::ref2::world::SeatObject::queryInterface(unsigned int) const */

SeatObject * __thiscall dice::ref2::world::SeatObject::queryInterface(SeatObject *this,uint param_1)

{
  SeatObject *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pSVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable)))
     ) {
    pSVar1 = (SeatObject *)((uint)(this + 0x104) & (param_1 != IID_ISeatObject) - 1);
  }
  return pSVar1;
}

