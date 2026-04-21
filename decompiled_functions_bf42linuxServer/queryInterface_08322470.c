// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08322470


/* dice::ref2::world::PlayerControlObjectTemplate::queryInterface(unsigned int) const */

PlayerControlObjectTemplate * __thiscall
dice::ref2::world::PlayerControlObjectTemplate::queryInterface
          (PlayerControlObjectTemplate *this,uint param_1)

{
  PlayerControlObjectTemplate *pPVar1;
  
  pPVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
      (pPVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) &&
     (pPVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pPVar1 = (PlayerControlObjectTemplate *)
             ((uint)(this + 0x150) & (param_1 != IID_IPlayerControlObjectTemplate) - 1);
  }
  return pPVar1;
}

