// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08299460


/* dice::ref2::world::Item::queryInterface(unsigned int) const */

Item * __thiscall dice::ref2::world::Item::queryInterface(Item *this,uint param_1)

{
  Item *pIVar1;
  
  pIVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pIVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable)))
     ) {
    pIVar1 = (Item *)((uint)(this + 0x104) & (param_1 != IID_IItemObject) - 1);
  }
  return pIVar1;
}

