/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::queryInterface
 * Entry: 0080dad0
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::CompareLodSelectorTemplate::queryInterface
          (CompareLodSelectorTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xc4e3)) && (param_1 != 0xc4e8)) &&
     ((param_1 != 0xc4e7 && (param_1 != 2)))) {
    if (param_1 == 0x3709a4ff) {
      if (this != (CompareLodSelectorTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


