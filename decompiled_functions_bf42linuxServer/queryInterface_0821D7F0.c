// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821D7F0


/* dice::ref2::world::DistLodSelectorTemplate::queryInterface(unsigned int) const */

DistLodSelectorTemplate * __thiscall
dice::ref2::world::DistLodSelectorTemplate::queryInterface
          (DistLodSelectorTemplate *this,uint param_1)

{
  if ((((param_1 != IID_IBase) && (param_1 != IID_ILodSelectorTemplate)) &&
      (param_1 != IID_IDistLodSelectorTemplate)) &&
     ((param_1 != IID_IPathLodSelectorTemplate && (param_1 != IID_IPersist)))) {
    this = (DistLodSelectorTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1)
    ;
  }
  return this;
}

