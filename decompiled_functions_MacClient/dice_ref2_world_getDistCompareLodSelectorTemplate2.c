/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getDistCompareLodSelectorTemplate2
 * Entry: 0007f4fc
 * Naming: semantic
 */


/* dice::ref2::world::getDistCompareLodSelectorTemplate2() */

IDistCompareLodSelectorTemplate2 * dice::ref2::world::getDistCompareLodSelectorTemplate2(void)

{
  IDistCompareLodSelectorTemplate2 *pIVar1;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>
                     ();
  return pIVar1;
}


