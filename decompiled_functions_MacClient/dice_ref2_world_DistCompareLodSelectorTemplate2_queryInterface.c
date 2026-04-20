/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate2::queryInterface
 * Entry: 0080e0a0
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate2::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::queryInterface
          (DistCompareLodSelectorTemplate2 *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xc4e3)) && (param_1 != 0xc4ea)) &&
     ((param_1 != 0xc4e7 && (param_1 != 2)))) {
    if (param_1 == 0x3709a4ff) {
      if (this != (DistCompareLodSelectorTemplate2 *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


