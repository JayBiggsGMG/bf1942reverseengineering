// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821F640


/* dice::ref2::world::LodObjectTemplate::queryInterface(unsigned int) const */

LodObjectTemplate * __thiscall
dice::ref2::world::LodObjectTemplate::queryInterface(LodObjectTemplate *this,uint param_1)

{
  LodObjectTemplate *pLVar1;
  
  pLVar1 = this;
  if (((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
     (pLVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pLVar1 = (LodObjectTemplate *)((uint)(this + 0x150) & (param_1 != IID_ILodObjectTemplate) - 1);
  }
  return pLVar1;
}

