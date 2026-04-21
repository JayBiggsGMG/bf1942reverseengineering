// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082470C0


/* dice::ref2::world::EngineTemplate::queryInterface(unsigned int) const */

EngineTemplate * __thiscall
dice::ref2::world::EngineTemplate::queryInterface(EngineTemplate *this,uint param_1)

{
  EngineTemplate *pEVar1;
  
  pEVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
      (pEVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) &&
     (pEVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pEVar1 = (EngineTemplate *)((uint)(this + 0x1b0) & (param_1 != 0x8c230) - 1);
  }
  return pEVar1;
}

