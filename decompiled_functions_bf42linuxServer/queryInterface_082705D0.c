// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082705D0


/* dice::ref2::world::AnimatedBundle::queryInterface(unsigned int) const */

AnimatedBundle * __thiscall
dice::ref2::world::AnimatedBundle::queryInterface(AnimatedBundle *this,uint param_1)

{
  AnimatedBundle *pAVar1;
  
  pAVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pAVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable)))
     ) {
    pAVar1 = (AnimatedBundle *)((uint)(this + 0x104) & (param_1 != IID_IAnimatedBundle) - 1);
  }
  return pAVar1;
}

