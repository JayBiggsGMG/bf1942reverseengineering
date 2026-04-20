// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821ABE0


/* dice::ref2::world::CompareLodSelectorTemplate::queryInterface(unsigned int) const */

CompareLodSelectorTemplate * __thiscall
dice::ref2::world::CompareLodSelectorTemplate::queryInterface
          (CompareLodSelectorTemplate *this,uint param_1)

{
  if ((((param_1 != IID_IBase) && (param_1 != IID_ILodSelectorTemplate)) &&
      (param_1 != IID_ICompareLodSelectorTemplate)) &&
     ((param_1 != IID_IPathLodSelectorTemplate && (param_1 != IID_IPersist)))) {
    this = (CompareLodSelectorTemplate *)
           ((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

