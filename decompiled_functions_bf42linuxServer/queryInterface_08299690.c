// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08299690


/* dice::ref2::world::ItemTemplate::queryInterface(unsigned int) const */

ItemTemplate * __thiscall
dice::ref2::world::ItemTemplate::queryInterface(ItemTemplate *this,uint param_1)

{
  ItemTemplate *pIVar1;
  
  pIVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
      (pIVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) &&
     (pIVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pIVar1 = (ItemTemplate *)((uint)(this + 0x150) & (param_1 != IID_IItemTemplate) - 1);
  }
  return pIVar1;
}

