// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08321DC0


/* dice::ref2::world::PlayerControlObject::queryInterface(unsigned int) const */

PlayerControlObject * __thiscall
dice::ref2::world::PlayerControlObject::queryInterface(PlayerControlObject *this,uint param_1)

{
  PlayerControlObject *pPVar1;
  
  pPVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pPVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable)))
     ) {
    pPVar1 = (PlayerControlObject *)
             ((uint)(this + 0x104) & (param_1 != IID_IPlayerControlObject) - 1);
  }
  return pPVar1;
}

