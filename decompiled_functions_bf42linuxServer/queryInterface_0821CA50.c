// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821CA50


/* dice::ref2::world::DistCompareLodSelectorTemplate2::queryInterface(unsigned int) const */

DistCompareLodSelectorTemplate2 * __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::queryInterface
          (DistCompareLodSelectorTemplate2 *this,uint param_1)

{
  if ((((param_1 != IID_IBase) && (param_1 != IID_ILodSelectorTemplate)) &&
      (param_1 != IID_IDistCompareLodSelectorTemplate2)) &&
     ((param_1 != IID_IPathLodSelectorTemplate && (param_1 != IID_IPersist)))) {
    this = (DistCompareLodSelectorTemplate2 *)
           ((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

