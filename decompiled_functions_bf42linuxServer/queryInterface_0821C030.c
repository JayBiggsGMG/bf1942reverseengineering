// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821C030


/* dice::ref2::world::DistCompareLodSelectorTemplate::queryInterface(unsigned int) const */

DistCompareLodSelectorTemplate * __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::queryInterface
          (DistCompareLodSelectorTemplate *this,uint param_1)

{
  if ((((param_1 != IID_IBase) && (param_1 != IID_ILodSelectorTemplate)) &&
      (param_1 != IID_IDistCompareLodSelectorTemplate)) &&
     ((param_1 != IID_IPathLodSelectorTemplate && (param_1 != IID_IPersist)))) {
    this = (DistCompareLodSelectorTemplate *)
           ((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

